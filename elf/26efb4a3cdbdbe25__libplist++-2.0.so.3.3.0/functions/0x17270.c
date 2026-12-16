// 功能：调用 operator_new 分配对象存储空间。
// 名称：Clone
// 地址：0x17270
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::Clone() const */

Dictionary * __thiscall PList::Dictionary::Clone(Dictionary *this)

{
  Dictionary *this_00;

  this_00 = operator_new(0x24);
  Dictionary(this_00,this);
  return this_00;
}
