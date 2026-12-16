// 功能：构造 String 对象。
// 名称：String
// 地址：0x18078
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::String::String(void*, PList::Node*) */

String * __thiscall PList::String::String(String *this,void *param_1,Node *param_2)

{
  Node::Node((Node *)this,param_1,param_2);
  *(undefined ***)this = &PTR__String_00028eb4;
  return this;
}
