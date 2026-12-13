// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<InternalEventProcess*>
// 地址：0x4bfa4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<InternalEventProcess*>(InternalEventProcess **param_1,InternalEventProcess **param_2)

{
  swap<InternalEventProcess*>(param_1,param_2);
  return;
}
