// 功能：通过过程链接表转发对 qsnprintf 的调用。
// 名称：qsnprintf
// 地址：0x41acbd14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsnprintf(char *param_1,uint param_2,char *param_3,...)

{
  qsnprintf(param_1,param_2,param_3);
  return;
}
