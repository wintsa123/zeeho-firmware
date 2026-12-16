// 功能：通过过程链接表转发对 XOSAL::Thread::run 的调用。
// 名称：run
// 地址：0x12edc
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Thread::run(char *param_1,int param_2,int param_3)

{
  run(param_1,param_2,param_3);
  return;
}
