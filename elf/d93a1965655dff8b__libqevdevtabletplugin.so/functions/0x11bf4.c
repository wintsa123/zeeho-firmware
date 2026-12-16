// 功能：通过过程链接表转发对 qErrnoWarning 的调用。
// 名称：qErrnoWarning
// 地址：0x11bf4
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qErrnoWarning(int param_1,char *param_2,...)

{
  qErrnoWarning(param_1,param_2);
  return;
}
