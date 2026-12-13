// 功能：功能未能确认；可见对 internal::RepeatedPtrFieldBase::Swap 的调用。
// 名称：Swap
// 地址：0x74f58
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto::Swap(google::protobuf::DescriptorProto*) */

void __thiscall
google::protobuf::DescriptorProto::Swap(DescriptorProto *this,DescriptorProto *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == this) {
    return;
  }
  uVar3 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar3;
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 0xc),(RepeatedPtrFieldBase *)(param_1 + 0xc));
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 0x1c),(RepeatedPtrFieldBase *)(param_1 + 0x1c));
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 0x2c),(RepeatedPtrFieldBase *)(param_1 + 0x2c));
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 0x3c),(RepeatedPtrFieldBase *)(param_1 + 0x3c));
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 0x4c),(RepeatedPtrFieldBase *)(param_1 + 0x4c));
  uVar3 = *(undefined4 *)(this + 0x5c);
  uVar4 = *(undefined4 *)(this + 100);
  uVar2 = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  uVar1 = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_1 + 0x5c) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 100) = uVar2;
  *(undefined4 *)(param_1 + 100) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x60);
  uVar4 = *(undefined4 *)(this + 0x60);
  *(undefined4 *)(this + 4) = uVar3;
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(this + 0x60) = uVar2;
  *(undefined4 *)(param_1 + 0x60) = uVar4;
  return;
}
