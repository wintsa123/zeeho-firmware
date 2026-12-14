// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::MessageOptions::Swap、internal::RepeatedPtrFieldBase::Swap、internal::ExtensionSet::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x75f6c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageOptions::Swap(google::protobuf::MessageOptions*) */

void __thiscall google::protobuf::MessageOptions::Swap(MessageOptions *this,MessageOptions *param_1)

{
  MessageOptions MVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_1 == this) {
    return;
  }
  MVar1 = this[0x30];
  this[0x30] = param_1[0x30];
  param_1[0x30] = MVar1;
  MVar1 = this[0x31];
  this[0x31] = param_1[0x31];
  param_1[0x31] = MVar1;
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 0x20),(RepeatedPtrFieldBase *)(param_1 + 0x20));
  uVar3 = *(undefined4 *)(this + 0x38);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar5 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  uVar4 = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(this + 0x1c) = uVar2;
  *(undefined4 *)(param_1 + 0x1c) = uVar5;
  *(undefined4 *)(this + 0x34) = uVar3;
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  internal::ExtensionSet::Swap((ExtensionSet *)(this + 4),(ExtensionSet *)(param_1 + 4));
  return;
}
