// 功能：构造 Boolean 对象。
// 名称：Boolean
// 地址：0x1699c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Boolean::Boolean(bool) */

Boolean * __thiscall PList::Boolean::Boolean(Boolean *this,bool param_1)

{
  Node::Node((Node *)this,0);
  *(undefined ***)this = &PTR__Boolean_00028dd0;
  plist_set_bool_val(*(undefined4 *)(this + 4),param_1);
  return this;
}
