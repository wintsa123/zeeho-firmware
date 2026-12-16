// 功能：将调用转交给 std::__cxx11::string::_M_assign。
// 名称：getIp
// 地址：0xfd240
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::getIp(std::__cxx11::string&) */

void __thiscall CarbitECSDK::PXC::getIp(PXC *this,string *param_1)

{
  std::__cxx11::string::_M_assign(param_1,(string *)(this + 8));
  return;
}
