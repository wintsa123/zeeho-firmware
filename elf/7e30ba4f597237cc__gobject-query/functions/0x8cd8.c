// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_fprintf，使用字符串 "usage: gobject-query <qualifier> [-r <type>] …"，返回处理结果。
// 名称：FUN_00008cd8
// 地址：0x8cd8
// 组件：gobject-query
// 反编译器：Ghidra 12.2

bool FUN_00008cd8(int param_1)

{
  g_fprintf(stderr,"usage: gobject-query <qualifier> [-r <type>] [-{i|b} \"\"] [-s #] [-{h|x|y}]\n")
  ;
  g_fprintf(stderr,"       -r       specifiy root type\n");
  g_fprintf(stderr,"       -n       don\'t descend type tree\n");
  g_fprintf(stderr,"       -h       guess what ;)\n");
  g_fprintf(stderr,"       -b       specify indent string\n");
  g_fprintf(stderr,"       -i       specify incremental indent string\n");
  g_fprintf(stderr,"       -s       specify line spacing\n");
  g_fprintf(stderr,"qualifiers:\n");
  g_fprintf(stderr,"       froots   iterate over fundamental roots\n");
  g_fprintf(stderr,"       tree     print type tree\n");
  return param_1 != 0;
}
