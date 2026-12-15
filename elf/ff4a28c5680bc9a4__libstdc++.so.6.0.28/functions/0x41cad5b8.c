// 功能：析构 strstreambuf 对象。
// 名称：~strstreambuf
// 地址：0x41cad5b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::~strstreambuf() */

strstreambuf * __thiscall std::strstreambuf::~strstreambuf(strstreambuf *this)

{
  ~strstreambuf(this);
  operator_delete(this);
  return this;
}
