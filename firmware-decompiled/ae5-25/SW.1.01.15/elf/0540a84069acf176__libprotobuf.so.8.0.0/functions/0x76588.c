// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::EnumValueOptions::Swap、internal::RepeatedPtrFieldBase::Swap、internal::ExtensionSet::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x76588
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueOptions::Swap(google::protobuf::EnumValueOptions*) */

void __thiscall
google::protobuf::EnumValueOptions::Swap(EnumValueOptions *this,EnumValueOptions *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == this) {
    return;
  }
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 0x20),(RepeatedPtrFieldBase *)(param_1 + 0x20));
  uVar2 = *(undefined4 *)(this + 0x34);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar4 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  uVar3 = *(undefined4 *)(this + 0x30);
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  *(undefined4 *)(this + 0x30) = uVar2;
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  internal::ExtensionSet::Swap((ExtensionSet *)(this + 4),(ExtensionSet *)(param_1 + 4));
  return;
}
