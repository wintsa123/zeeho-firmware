// 功能：析构 Uid 对象。
// 名称：~Uid
// 地址：0x1820c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Uid::~Uid() */

Uid * __thiscall PList::Uid::~Uid(Uid *this)

{
  ~Uid(this);
  operator_delete(this,0xc);
  return this;
}
