// 功能：Json::valueToString 的 unsigned int 重载：把 uint 零扩展为 64 位后转发给 unsigned long long 版 valueToString。
// 名称：valueToString[abi:cxx11]
// 地址：0x78eac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::valueToString[abi:cxx11](unsigned int) */

Json * __thiscall Json::valueToString_abi_cxx11_(Json *this,uint param_1)

{
  valueToString_abi_cxx11_(CONCAT44(param_1,this));
  return this;
}
