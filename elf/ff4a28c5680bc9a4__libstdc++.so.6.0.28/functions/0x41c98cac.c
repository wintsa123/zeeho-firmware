// 功能：通过过程链接表转发对 std::ios::rdbuf 的调用。
// 名称：rdbuf
// 地址：0x41c98cac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::ios::rdbuf(ios *this,streambuf *param_1)

{
  rdbuf(this,param_1);
  return;
}
