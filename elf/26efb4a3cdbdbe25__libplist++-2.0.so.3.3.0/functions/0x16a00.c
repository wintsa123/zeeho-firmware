// 功能：构造 Boolean 对象。
// 名称：Boolean
// 地址：0x16a00
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Boolean::Boolean(PList::Boolean const&) */

Boolean * __thiscall PList::Boolean::Boolean(Boolean *this,Boolean *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  Node::Node((Node *)this,0);
  uVar2 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR__Boolean_00028dd0;
  uVar1 = GetValue(param_1);
  plist_set_bool_val(uVar2,uVar1);
  return this;
}
