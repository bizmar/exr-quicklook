#pragma once
// Header checks shared by inspect_file() and decode_layer(). Internal to
// EXRCore: it names OpenEXR types, which the public headers never do.

#include "EXRCore/exr_layers.h"
#include "EXRCore/exr_limits.h"

#include <ImfHeader.h>

#include <string>

namespace exrcore {

// What OpenEXR will read the part as. MultiPartInputFile gives a single-part
// file its type from the version flags, so this holds for those too.
PartType part_type_of(const Imf::Header& h);

// The memory OpenEXR needs for one part (see exr_reader.cpp). False means
// reject the file; `why` names the limit.
bool chunk_within_limits(const Imf::Header& h, const Box2i& dw, std::string& why);

}  // namespace exrcore
