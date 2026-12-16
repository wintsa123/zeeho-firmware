// 功能：通过过程链接表转发对 android::ProcessCallStack::dump 的调用。
// 名称：dump
// 地址：0x112a8
// 组件：bluetooth_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessCallStack::dump(int param_1,int param_2,char *param_3)

{
  dump(param_1,param_2,param_3);
  return;
}
