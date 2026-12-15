// 功能：通过过程链接表转发对 std::string::_M_leak 的调用。
// 名称：_M_leak
// 地址：0xe5abc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::string::_M_leak(string *this)

{
  _M_leak(this);
  return;
}
