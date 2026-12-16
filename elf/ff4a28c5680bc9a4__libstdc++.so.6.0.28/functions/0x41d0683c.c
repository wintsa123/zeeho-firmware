// 功能：返回表达式 this + 8 的值。
// 名称：rdbuf
// 地址：0x41d0683c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::rdbuf() const */

wistringstream * __thiscall std::__cxx11::wistringstream::rdbuf(wistringstream *this)

{
  return this + 8;
}
