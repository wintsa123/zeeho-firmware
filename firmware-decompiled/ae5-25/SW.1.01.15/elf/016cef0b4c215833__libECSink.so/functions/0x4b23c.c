// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<IVideoSinkCallbacks*>
// 地址：0x4b23c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<IVideoSinkCallbacks*>(IVideoSinkCallbacks **param_1,IVideoSinkCallbacks **param_2)

{
  swap<IVideoSinkCallbacks*>(param_1,param_2);
  return;
}
