// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::MethodDescriptorProto::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x75a84
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodDescriptorProto::Swap(google::protobuf::MethodDescriptorProto*) */

void __thiscall
google::protobuf::MethodDescriptorProto::Swap
          (MethodDescriptorProto *this,MethodDescriptorProto *param_1)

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
  uVar4 = *(undefined4 *)(this + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined4 *)(this + 0xc);
  uVar2 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar5 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  *(undefined4 *)(this + 0x14) = uVar3;
  uVar3 = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 4) = uVar4;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  return;
}
