#ifndef _HEADER_GUARD_SHADER_FUN_WIDGET_CONSOLE_H_
#define _HEADER_GUARD_SHADER_FUN_WIDGET_CONSOLE_H_

#include "blaze.h"

typedef struct sf_widget_console_data_tag_t sf_widget_console_data_t;

struct sf_widget_console_data_tag_t
{
	blz_text_info_t m_info;
	blz_text_t* m_text;
};

const blz_widget_vtable_t* sf_widget_console_get_vtable(void);


#endif // !_HEADER_GUARD_SHADER_FUN_WIDGET_CONSOLE_H_

