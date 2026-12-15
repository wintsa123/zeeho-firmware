// 功能：Data：执行赋值操作。
// 名称：operator=
// 地址：0x16ae4
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Data::TEMPNAMEPLACEHOLDERVALUE(PList::Data&) */

Data * __thiscall PList::Data::operator=(Data *this,Data *param_1)

{
  undefined4 uVar1;

  plist_free(*(undefined4 *)(this + 4));
  Node::GetPlist((Node *)param_1);
  uVar1 = plist_copy();
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
