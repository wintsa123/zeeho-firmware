// 功能：设置 logcatpath。
// 名称：set_logcatpath
// 地址：0x141698
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001416c0) */

void set_logcatpath(char *param_1)

{
  strcpy(&DAT_0047f048,param_1);
  return;
}
