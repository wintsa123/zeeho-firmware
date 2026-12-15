// 功能：构造 Date 对象。
// 名称：Date
// 地址：0x16cb4
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Date::Date(void*, PList::Node*) */

Date * __thiscall PList::Date::Date(Date *this,void *param_1,Node *param_2)

{
  Node::Node((Node *)this,param_1,param_2);
  *(undefined ***)this = &PTR__Date_00028e10;
  return this;
}
