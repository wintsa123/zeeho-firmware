// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::FieldOptions::Swap、internal::RepeatedPtrFieldBase::Swap、internal::ExtensionSet::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x761ec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldOptions::Swap(google::protobuf::FieldOptions*) */

void __thiscall google::protobuf::FieldOptions::Swap(FieldOptions *this,FieldOptions *param_1)

{
  FieldOptions FVar1;
  FieldOptions FVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_1 == this) {
    return;
  }
  uVar3 = *(undefined4 *)(this + 0x20);
  FVar1 = this[0x24];
  FVar2 = param_1[0x24];
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  this[0x24] = FVar2;
  param_1[0x24] = FVar1;
  FVar1 = this[0x25];
  uVar5 = *(undefined4 *)(this + 0x28);
  this[0x25] = param_1[0x25];
  param_1[0x25] = FVar1;
  FVar1 = this[0x26];
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  this[0x26] = param_1[0x26];
  param_1[0x26] = FVar1;
  FVar1 = param_1[0x27];
  FVar2 = this[0x27];
  *(undefined4 *)(this + 0x28) = uVar3;
  *(undefined4 *)(param_1 + 0x28) = uVar5;
  this[0x27] = FVar1;
  param_1[0x27] = FVar2;
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 0x2c),(RepeatedPtrFieldBase *)(param_1 + 0x2c));
  uVar5 = *(undefined4 *)(this + 0x40);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  uVar6 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x3c);
  uVar4 = *(undefined4 *)(this + 0x3c);
  *(undefined4 *)(this + 0x1c) = uVar3;
  *(undefined4 *)(param_1 + 0x1c) = uVar6;
  *(undefined4 *)(this + 0x3c) = uVar5;
  *(undefined4 *)(param_1 + 0x3c) = uVar4;
  internal::ExtensionSet::Swap((ExtensionSet *)(this + 4),(ExtensionSet *)(param_1 + 4));
  return;
}
