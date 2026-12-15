// 功能：析构 Uid 对象。
// 名称：~Uid
// 地址：0x181ec
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Uid::~Uid() */

Uid * __thiscall PList::Uid::~Uid(Uid *this)

{
  *(undefined ***)this = &PTR__Uid_00028ed4;
  Node::~Node((Node *)this);
  return this;
}
