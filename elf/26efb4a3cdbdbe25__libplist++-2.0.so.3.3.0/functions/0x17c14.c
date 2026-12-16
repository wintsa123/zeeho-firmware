// 功能：构造 Integer 对象。
// 名称：Integer
// 地址：0x17c14
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Integer::Integer(unsigned long long) */

Integer * __thiscall PList::Integer::Integer(Integer *this,ulonglong param_1)

{
  undefined4 uVar1;

  uVar1 = (undefined4)(param_1 >> 0x20);
  Node::Node((Node *)this,1,0,uVar1,uVar1);
  *(undefined ***)this = &PTR__Integer_00028e54;
  plist_set_uint_val(*(undefined4 *)(this + 4),&PTR__Integer_00028e54,(int)param_1,uVar1);
  return this;
}
