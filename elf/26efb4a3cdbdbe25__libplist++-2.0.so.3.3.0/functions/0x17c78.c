// 功能：构造 Integer 对象。
// 名称：Integer
// 地址：0x17c78
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Integer::Integer(PList::Integer const&) */

Integer * __thiscall PList::Integer::Integer(Integer *this,Integer *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  Node::Node((Node *)this,1,0);
  uVar2 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR__Integer_00028e54;
  uVar3 = GetValue(param_1);
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  plist_set_uint_val(uVar2,uVar1,(int)uVar3,uVar1);
  return this;
}
