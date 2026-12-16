// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::FileDescriptorProto::Swap、internal::RepeatedPtrFieldBase::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x749a0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorProto::Swap(google::protobuf::FileDescriptorProto*) */

void __thiscall
google::protobuf::FileDescriptorProto::Swap(FileDescriptorProto *this,FileDescriptorProto *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_1 == this) {
    return;
  }
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 0x10),(RepeatedPtrFieldBase *)(param_1 + 0x10));
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  uVar3 = *(undefined4 *)(this + 0x20);
  uVar1 = *(undefined4 *)(this + 0x24);
  uVar5 = *(undefined4 *)(this + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x20) = uVar2;
  *(undefined4 *)(this + 0x24) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = uVar5;
  uVar3 = *(undefined4 *)(this + 0x2c);
  uVar1 = *(undefined4 *)(this + 0x30);
  uVar5 = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x30) = uVar4;
  *(undefined4 *)(this + 0x34) = uVar2;
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 0x38),(RepeatedPtrFieldBase *)(param_1 + 0x38));
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 0x48),(RepeatedPtrFieldBase *)(param_1 + 0x48));
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 0x58),(RepeatedPtrFieldBase *)(param_1 + 0x58));
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 0x68),(RepeatedPtrFieldBase *)(param_1 + 0x68));
  uVar1 = *(undefined4 *)(this + 0x7c);
  uVar2 = *(undefined4 *)(param_1 + 0x7c);
  uVar4 = *(undefined4 *)(this + 0x84);
  uVar3 = *(undefined4 *)(param_1 + 0x84);
  uVar5 = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x78) = uVar5;
  *(undefined4 *)(this + 0x7c) = uVar2;
  uVar2 = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x84) = uVar3;
  *(undefined4 *)(param_1 + 0x84) = uVar4;
  uVar3 = *(undefined4 *)(param_1 + 0x80);
  uVar4 = *(undefined4 *)(this + 0x80);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(this + 0x80) = uVar3;
  *(undefined4 *)(param_1 + 0x80) = uVar4;
  return;
}
