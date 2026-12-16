// 功能：返回表达式 this + 8 的值。
// 名称：rdbuf
// 地址：0x41ce58d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ifstream::rdbuf() const */

ifstream * __thiscall std::ifstream::rdbuf(ifstream *this)

{
  return this + 8;
}
