// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::FileOptions::Swap、internal::RepeatedPtrFieldBase::Swap、internal::ExtensionSet::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x75d58
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileOptions::Swap(google::protobuf::FileOptions*) */

void __thiscall google::protobuf::FileOptions::Swap(FileOptions *this,FileOptions *param_1)

{
  FileOptions FVar1;
  FileOptions FVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_1 == this) {
    return;
  }
  uVar3 = *(undefined4 *)(this + 0x20);
  FVar1 = param_1[0x2c];
  FVar2 = this[0x2c];
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  uVar3 = *(undefined4 *)(this + 0x24);
  uVar6 = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  this[0x2c] = FVar1;
  param_1[0x2c] = FVar2;
  FVar1 = this[0x2d];
  uVar3 = *(undefined4 *)(this + 0x30);
  this[0x2d] = param_1[0x2d];
  uVar5 = *(undefined4 *)(param_1 + 0x30);
  param_1[0x2d] = FVar1;
  FVar1 = param_1[0x2e];
  FVar2 = this[0x2e];
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x28) = uVar6;
  *(undefined4 *)(this + 0x30) = uVar5;
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  this[0x2e] = FVar1;
  param_1[0x2e] = FVar2;
  FVar1 = this[0x2f];
  this[0x2f] = param_1[0x2f];
  param_1[0x2f] = FVar1;
  FVar1 = this[0x44];
  this[0x44] = param_1[0x44];
  param_1[0x44] = FVar1;
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 0x34),(RepeatedPtrFieldBase *)(param_1 + 0x34));
  uVar5 = *(undefined4 *)(this + 0x4c);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  uVar4 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x4c) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x48);
  uVar6 = *(undefined4 *)(this + 0x48);
  *(undefined4 *)(this + 0x1c) = uVar3;
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  *(undefined4 *)(this + 0x48) = uVar5;
  *(undefined4 *)(param_1 + 0x48) = uVar6;
  internal::ExtensionSet::Swap((ExtensionSet *)(this + 4),(ExtensionSet *)(param_1 + 4));
  return;
}
