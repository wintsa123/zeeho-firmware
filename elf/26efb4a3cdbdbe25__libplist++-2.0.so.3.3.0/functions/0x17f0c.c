// 功能：构造 Real 对象。
// 名称：Real
// 地址：0x17f0c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Real::Real(void*, PList::Node*) */

Real * __thiscall PList::Real::Real(Real *this,void *param_1,Node *param_2)

{
  Node::Node((Node *)this,param_1,param_2);
  *(undefined ***)this = &PTR__Real_00028e94;
  return this;
}
