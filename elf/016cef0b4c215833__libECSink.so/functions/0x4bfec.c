// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<IAudioPlayer*&>
// 地址：0x4bfec
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<IAudioPlayer*&>(IAudioPlayer **param_1)

{
  type *ptVar1;

  ptVar1 = move<IAudioPlayer*&>(param_1);
  return ptVar1;
}
