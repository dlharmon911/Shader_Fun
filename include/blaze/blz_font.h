#ifndef _HEADER_GUARD_BLAZE_FONT_H_
#define _HEADER_GUARD_BLAZE_FONT_H_

#include "blaze/blz_common.h"

enum BLAZE_FONT_ID
{
	BLAZE_FONT_ID_EDITOR,
	BLAZE_FONT_ID_CONSOLE,
	BLAZE_FONT_ID_UNIFORM,
	BLAZE_FONT_ID_COUNT
};

typedef struct blz_font_tag_t blz_font_t;

struct blz_font_tag_t
{
	ALLEGRO_FONT* m_font;
	float m_line_height;
	float m_char_width;
};

typedef blz_font_t blz_font_cache_t[BLAZE_FONT_ID_COUNT];

int32_t blz_font_cache_load(blz_font_cache_t* cache);
void blz_font_cache_unload(blz_font_cache_t* cache);
void blz_font_increment_size(blz_font_cache_t* cache, int32_t id);
void blz_font_decrement_size(blz_font_cache_t* cache, int32_t id);

#endif // !_HEADER_GUARD_BLAZE_FONT_H_
