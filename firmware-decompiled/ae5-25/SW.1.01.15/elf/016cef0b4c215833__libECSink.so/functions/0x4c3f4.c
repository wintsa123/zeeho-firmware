// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<OALAudioSource*>
// 地址：0x4c3f4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OALAudioSource ** std::forward<OALAudioSource*>(type *param_1)

{
  OALAudioSource **ppOVar1;

  ppOVar1 = forward<OALAudioSource*>(param_1);
  return ppOVar1;
}
