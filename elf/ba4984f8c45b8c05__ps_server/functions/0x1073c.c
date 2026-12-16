// 功能：通过过程链接表转发对 XOSAL::Sleep::sleep 的调用。
// 名称：sleep
// 地址：0x1073c
// 组件：ps_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Sleep::sleep(int param_1)

{
  sleep(param_1);
  return;
}
