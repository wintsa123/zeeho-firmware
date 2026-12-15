// 功能：通过过程链接表转发对 std::istream::putback 的调用。
// 名称：putback
// 地址：0x41c98050
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::istream::putback(istream *this,char param_1)

{
  putback(this,param_1);
  return;
}
