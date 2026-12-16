// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<IAudioPlayer*&>
// 地址：0x5ac6a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<IAudioPlayer*&>::type&& std::move<IAudioPlayer*&>(IAudioPlayer*&) */

type * std::move<IAudioPlayer*&>(IAudioPlayer **param_1)

{
  return (type *)param_1;
}
