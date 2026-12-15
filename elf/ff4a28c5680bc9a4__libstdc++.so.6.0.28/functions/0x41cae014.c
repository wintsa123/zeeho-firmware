// 功能：返回表达式 this + 8 的值。
// 名称：rdbuf
// 地址：0x41cae014
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istrstream::rdbuf() const */

istrstream * __thiscall std::istrstream::rdbuf(istrstream *this)

{
  return this + 8;
}
