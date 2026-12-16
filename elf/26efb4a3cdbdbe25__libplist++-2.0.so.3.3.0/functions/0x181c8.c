// 功能：调用 operator_new 分配对象存储空间。
// 名称：Clone
// 地址：0x181c8
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::String::Clone() const */

String * __thiscall PList::String::Clone(String *this)

{
  String *this_00;

  this_00 = operator_new(0xc);
  String(this_00,this);
  return this_00;
}
