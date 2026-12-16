// 功能：实现 png_get_copyright：查询、读取或获取所需数据；调用 nCopyright，使用字符串 " libpng version 1.6.37 Copyright (c) 2018-201…"，返回处理结果。
// 名称：png_get_copyright
// 地址：0x420554e8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

char * png_get_copyright(void)

{
  return
  "\nlibpng version 1.6.37\nCopyright (c) 2018-2019 Cosmin Truta\nCopyright (c) 1998-2002,2004,2006-2018 Glenn Randers-Pehrson\nCopyright (c) 1996-1997 Andreas Dilger\nCopyright (c) 1995-1996 Guy Eric Schalnat, Group 42, Inc.\n"
  ;
}
