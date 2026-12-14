// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::FileDescriptorSet::Swap、internal::RepeatedPtrFieldBase::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x746e8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorSet::Swap(google::protobuf::FileDescriptorSet*) */

void __thiscall
google::protobuf::FileDescriptorSet::Swap(FileDescriptorSet *this,FileDescriptorSet *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == this) {
    return;
  }
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 8),(RepeatedPtrFieldBase *)(param_1 + 8));
  uVar3 = *(undefined4 *)(this + 0x1c);
  uVar2 = *(undefined4 *)(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar4 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(this + 0x18) = uVar3;
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  return;
}
