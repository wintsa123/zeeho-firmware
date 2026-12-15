// 功能：通过过程链接表转发对 std::ctype::is 的调用。
// 名称：is
// 地址：0x168f10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::ctype<char>::is(ctype<char> *this,ushort param_1,char param_2)

{
  is(this,param_1,param_2);
  return;
}
