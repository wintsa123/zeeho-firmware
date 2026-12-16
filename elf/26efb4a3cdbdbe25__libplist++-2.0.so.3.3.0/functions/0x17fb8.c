// 功能：构造 Real 对象。
// 名称：Real
// 地址：0x17fb8
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Real::Real(PList::Real const&) */

Real * __thiscall PList::Real::Real(Real *this,Real *param_1)

{
  undefined4 uVar1;

  Node::Node((Node *)this,1,0);
  uVar1 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR__Real_00028e94;
  GetValue(param_1);
  plist_set_real_val(uVar1);
  return this;
}
