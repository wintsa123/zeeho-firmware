// 功能：通过过程链接表转发对 std::ostream::ostream 的调用。
// 名称：ostream
// 地址：0x2edb30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::ostream::ostream(ostream *this,streambuf *param_1)

{
  ostream(this,param_1);
  return;
}
