// 功能：通过过程链接表转发对 SvcControl::stop 的调用。
// 名称：stop
// 地址：0x1461c
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SvcControl::stop(bool param_1)

{
  stop(param_1);
  return;
}
