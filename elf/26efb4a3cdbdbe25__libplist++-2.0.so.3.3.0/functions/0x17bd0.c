// 功能：构造 Integer 对象。
// 名称：Integer
// 地址：0x17bd0
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Integer::Integer(void*, PList::Node*) */

Integer * __thiscall PList::Integer::Integer(Integer *this,void *param_1,Node *param_2)

{
  Node::Node((Node *)this,param_1,param_2);
  *(undefined ***)this = &PTR__Integer_00028e54;
  return this;
}
