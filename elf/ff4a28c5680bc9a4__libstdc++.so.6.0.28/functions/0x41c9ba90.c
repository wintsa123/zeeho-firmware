// 功能：析构 bad_exception 对象。
// 名称：~bad_exception
// 地址：0x41c9ba90
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::bad_exception::~bad_exception() */

bad_exception * __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  ~bad_exception(this);
  operator_delete(this,4);
  return this;
}
