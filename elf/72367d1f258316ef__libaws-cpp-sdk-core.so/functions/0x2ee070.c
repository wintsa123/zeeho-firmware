// 功能：通过过程链接表转发对 std::istream::istream 的调用。
// 名称：istream
// 地址：0x2ee070
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::istream::istream(istream *this,streambuf *param_1)

{
  istream(this,param_1);
  return;
}
