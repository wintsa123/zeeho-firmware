// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<INavAudioSinkCallbacks*&>
// 地址：0x5ac16
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<INavAudioSinkCallbacks*&>::type&&
   std::move<INavAudioSinkCallbacks*&>(INavAudioSinkCallbacks*&) */

type * std::move<INavAudioSinkCallbacks*&>(INavAudioSinkCallbacks **param_1)

{
  return (type *)param_1;
}
