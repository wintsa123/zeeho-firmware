// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<OALAudioSource*>
// 地址：0x5cd7c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* OALAudioSource*&& std::forward<OALAudioSource*>(std::remove_reference<OALAudioSource*>::type&) */

OALAudioSource ** std::forward<OALAudioSource*>(type *param_1)

{
  return (OALAudioSource **)param_1;
}
