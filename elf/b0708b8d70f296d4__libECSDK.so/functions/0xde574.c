// 功能：通过过程链接表转发对 std::__cxx11::wstring::reserve 的调用。
// 名称：reserve
// 地址：0xde574
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::__cxx11::wstring::reserve(wstring *this,uint param_1)

{
  reserve(this,param_1);
  return;
}
