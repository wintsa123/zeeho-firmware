// 功能：构造 Uid 对象。
// 名称：Uid
// 地址：0x18248
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Uid::Uid(void*, PList::Node*) */

Uid * __thiscall PList::Uid::Uid(Uid *this,void *param_1,Node *param_2)

{
  Node::Node((Node *)this,param_1,param_2);
  *(undefined ***)this = &PTR__Uid_00028ed4;
  return this;
}
