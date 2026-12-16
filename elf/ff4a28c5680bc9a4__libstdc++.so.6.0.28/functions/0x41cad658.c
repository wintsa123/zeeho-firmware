// 功能：析构 istrstream 对象。
// 名称：~istrstream
// 地址：0x41cad658
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istrstream::~istrstream() */

istrstream * __thiscall std::istrstream::~istrstream(istrstream *this)

{
  ~istrstream(this);
  operator_delete(this);
  return this;
}
