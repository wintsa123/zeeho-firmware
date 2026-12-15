// 功能：wstring：访问内部长度字段。
// 名称：_M_length
// 地址：0x28c4f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_length(unsigned int) */

void __thiscall std::__cxx11::wstring::_M_length(wstring *this,uint param_1)

{
  *(uint *)(this + 4) = param_1;
  return;
}
