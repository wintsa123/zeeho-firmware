// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::EnumValueDescriptorProto::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x75694
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptorProto::Swap(google::protobuf::EnumValueDescriptorProto*) */

void __thiscall
google::protobuf::EnumValueDescriptorProto::Swap
          (EnumValueDescriptorProto *this,EnumValueDescriptorProto *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == this) {
    return;
  }
  uVar2 = *(undefined4 *)(this + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(param_1 + 8) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0xc) = uVar3;
  uVar3 = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 4) = uVar4;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  return;
}
