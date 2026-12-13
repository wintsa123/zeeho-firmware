// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<OALAudioSink*>
// 地址：0x5a640
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* OALAudioSink*&& std::forward<OALAudioSink*>(std::remove_reference<OALAudioSink*>::type&) */

OALAudioSink ** std::forward<OALAudioSink*>(type *param_1)

{
  return (OALAudioSink **)param_1;
}
