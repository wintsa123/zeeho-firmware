// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::ServiceDescriptorProto::Swap、internal::RepeatedPtrFieldBase::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x75874
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptorProto::Swap(google::protobuf::ServiceDescriptorProto*) */

void __thiscall
google::protobuf::ServiceDescriptorProto::Swap
          (ServiceDescriptorProto *this,ServiceDescriptorProto *param_1)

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
  uVar3 = *(undefined4 *)(this + 0x1c);
  uVar4 = *(undefined4 *)(this + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(this + 4) = uVar3;
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(this + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  return;
}
