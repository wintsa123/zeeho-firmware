// 功能：析构 ostrstream 对象。
// 名称：~ostrstream
// 地址：0x41cad704
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostrstream::~ostrstream() */

ostrstream * __thiscall std::ostrstream::~ostrstream(ostrstream *this)

{
  ~ostrstream(this);
  operator_delete(this);
  return this;
}
