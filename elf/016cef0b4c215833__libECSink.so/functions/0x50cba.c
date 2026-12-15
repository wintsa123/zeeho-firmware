// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<CarbitECSDK::IECCallback*&>
// 地址：0x50cba
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<CarbitECSDK::IECCallback*&>::type&&
   std::move<CarbitECSDK::IECCallback*&>(CarbitECSDK::IECCallback*&) */

type * std::move<CarbitECSDK::IECCallback*&>(IECCallback **param_1)

{
  return (type *)param_1;
}
