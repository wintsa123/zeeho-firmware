// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<IVideoSinkCallbacks*&>
// 地址：0x55de8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<IVideoSinkCallbacks*&>::type&&
   std::move<IVideoSinkCallbacks*&>(IVideoSinkCallbacks*&) */

type * std::move<IVideoSinkCallbacks*&>(IVideoSinkCallbacks **param_1)

{
  return (type *)param_1;
}
