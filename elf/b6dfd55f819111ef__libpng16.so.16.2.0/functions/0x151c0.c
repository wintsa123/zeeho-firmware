// 功能：实现 png_get_copyright：查询、读取或获取所需数据；调用 nCopyright，使用字符串 " libpng version 1.6.2 - April 25, 2013 Copyri…"，返回处理结果。
// 名称：png_get_copyright
// 地址：0x151c0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

char * png_get_copyright(void)

{
  return
  "\nlibpng version 1.6.2 - April 25, 2013\nCopyright (c) 1998-2013 Glenn Randers-Pehrson\nCopyright (c) 1996-1997 Andreas Dilger\nCopyright (c) 1995-1996 Guy Eric Schalnat, Group 42, Inc.\n"
  ;
}
