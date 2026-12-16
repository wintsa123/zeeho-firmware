// 功能：调用 operator_new 分配对象存储空间。
// 名称：Clone
// 地址：0x17e8c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Key::Clone() const */

Key * __thiscall PList::Key::Clone(Key *this)

{
  Key *this_00;

  this_00 = operator_new(0xc);
  Key(this_00,this);
  return this_00;
}
