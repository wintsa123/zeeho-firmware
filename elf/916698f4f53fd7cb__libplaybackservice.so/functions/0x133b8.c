// 功能：通过过程链接表转发对 TransCaller::stall 的调用。
// 名称：stall
// 地址：0x133b8
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransCaller::stall(void)

{
  stall();
  return;
}
