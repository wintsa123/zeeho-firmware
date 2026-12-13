// 功能：功能未能确认；可见对 UnknownFieldSet 的调用。
// 名称：Delete
// 地址：0x91590
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownField::Delete() */

void __thiscall google::protobuf::UnknownField::Delete(UnknownField *this)

{
  uint uVar1;
  UnknownFieldSet *this_00;

  if ((byte)this[3] >> 5 == 3) {
    this_00 = *(UnknownFieldSet **)(this + 8);
    if (this_00 == (UnknownFieldSet *)0x0) {
      return;
    }
    if (*(UnknownFieldSet **)this_00 != this_00 + 8) {
      operator_delete(*(UnknownFieldSet **)this_00);
    }
    uVar1 = 0x18;
  }
  else {
    if (((byte)this[3] >> 5 != 4) ||
       (this_00 = *(UnknownFieldSet **)(this + 8), this_00 == (UnknownFieldSet *)0x0)) {
      return;
    }
    UnknownFieldSet::~UnknownFieldSet(this_00);
    uVar1 = 4;
  }
  operator_delete(this_00,uVar1);
  return;
}
