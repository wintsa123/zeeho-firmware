// 功能：实现 Delete：清理、释放相关资源或注销对象；调用 google::protobuf::UnknownField::Delete、operator_delete、UnknownFieldSet::~UnknownFieldSet，根据条件分支处理，返回处理结果。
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
