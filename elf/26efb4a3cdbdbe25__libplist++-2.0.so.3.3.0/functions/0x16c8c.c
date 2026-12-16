// 功能：构造 Date 对象。
// 名称：Date
// 地址：0x16c8c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Date::Date(PList::Node*) */

Date * __thiscall PList::Date::Date(Date *this,Node *param_1)

{
  Node::Node((Node *)this,6,param_1);
  *(undefined ***)this = &PTR__Date_00028e10;
  return this;
}
