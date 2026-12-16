// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<OALWorkItem*>
// 地址：0x4cb5c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<OALWorkItem*>(OALWorkItem **param_1,OALWorkItem **param_2)

{
  swap<OALWorkItem*>(param_1,param_2);
  return;
}
