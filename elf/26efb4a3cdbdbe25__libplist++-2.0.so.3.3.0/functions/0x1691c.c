// 功能：析构 Boolean 对象。
// 名称：~Boolean
// 地址：0x1691c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Boolean::~Boolean() */

Boolean * __thiscall PList::Boolean::~Boolean(Boolean *this)

{
  ~Boolean(this);
  operator_delete(this,0xc);
  return this;
}
