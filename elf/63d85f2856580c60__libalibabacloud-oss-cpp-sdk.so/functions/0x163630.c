// 功能：通过过程链接表转发对 std::ctype::toupper 的调用。
// 名称：toupper
// 地址：0x163630
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::ctype<char>::toupper(ctype<char> *this,char param_1)

{
  toupper(this,param_1);
  return;
}
