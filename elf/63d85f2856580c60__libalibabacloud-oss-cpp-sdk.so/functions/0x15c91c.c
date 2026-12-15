// 功能：通过过程链接表转发对 std::ctype::widen 的调用。
// 名称：widen
// 地址：0x15c91c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::ctype<char>::widen(ctype<char> *this,char param_1)

{
  widen(this,param_1);
  return;
}
