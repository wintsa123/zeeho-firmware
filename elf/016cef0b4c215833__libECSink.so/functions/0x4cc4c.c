// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<IVideoPlayer*>
// 地址：0x4cc4c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<IVideoPlayer*>(IVideoPlayer **param_1,IVideoPlayer **param_2)

{
  swap<IVideoPlayer*>(param_1,param_2);
  return;
}
