// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::FieldDescriptorProto::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x752c4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptorProto::Swap(google::protobuf::FieldDescriptorProto*) */

void __thiscall
google::protobuf::FieldDescriptorProto::Swap
          (FieldDescriptorProto *this,FieldDescriptorProto *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == this) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(this + 0xc);
  uVar3 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar3;
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x10);
  uVar1 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x20);
  uVar4 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  *(undefined4 *)(this + 0x14) = uVar3;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar3 = *(undefined4 *)(this + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  uVar3 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  uVar1 = *(undefined4 *)(this + 0x2c);
  uVar3 = *(undefined4 *)(this + 4);
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 4) = uVar4;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(this + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  return;
}
