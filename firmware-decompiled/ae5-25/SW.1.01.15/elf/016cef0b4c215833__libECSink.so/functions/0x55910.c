// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<OALVideoSink*>
// 地址：0x55910
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* OALVideoSink*&& std::forward<OALVideoSink*>(std::remove_reference<OALVideoSink*>::type&) */

OALVideoSink ** std::forward<OALVideoSink*>(type *param_1)

{
  return (OALVideoSink **)param_1;
}
