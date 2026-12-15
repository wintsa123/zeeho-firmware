// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::shared_ptr<MediaAudioSinkCallbacks>&>
// 地址：0x4c8a4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<std::shared_ptr<MediaAudioSinkCallbacks>&>(shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<MediaAudioSinkCallbacks>&>(param_1);
  return ptVar1;
}
