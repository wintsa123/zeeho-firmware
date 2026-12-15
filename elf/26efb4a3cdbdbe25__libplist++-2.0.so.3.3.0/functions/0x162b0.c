// 功能：析构 Array 对象。
// 名称：~Array
// 地址：0x162b0
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Array::~Array() */

Array * __thiscall PList::Array::~Array(Array *this)

{
  ~Array(this);
  operator_delete(this,0x18);
  return this;
}
