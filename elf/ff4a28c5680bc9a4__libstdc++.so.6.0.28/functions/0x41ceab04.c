// 功能：ios：设置 rdbuf。
// 名称：set_rdbuf
// 地址：0x41ceab04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::set_rdbuf(std::streambuf*) */

void __thiscall std::ios::set_rdbuf(ios *this,streambuf *param_1)

{
  *(streambuf **)(this + 0x78) = param_1;
  return;
}
