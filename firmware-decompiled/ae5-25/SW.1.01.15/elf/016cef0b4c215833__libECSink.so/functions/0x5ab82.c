// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<IMediaAudioSinkCallbacks*&>
// 地址：0x5ab82
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<IMediaAudioSinkCallbacks*&>::type&&
   std::move<IMediaAudioSinkCallbacks*&>(IMediaAudioSinkCallbacks*&) */

type * std::move<IMediaAudioSinkCallbacks*&>(IMediaAudioSinkCallbacks **param_1)

{
  return (type *)param_1;
}
