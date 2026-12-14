// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::SourceCodeInfo_Location::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x7be64
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo_Location::Swap(google::protobuf::SourceCodeInfo_Location*) */

void __thiscall
google::protobuf::SourceCodeInfo_Location::Swap
          (SourceCodeInfo_Location *this,SourceCodeInfo_Location *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_1 == this) {
    return;
  }
  uVar1 = *(undefined4 *)(this + 0x10);
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(this + 8);
  uVar2 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 8) = uVar5;
  *(undefined4 *)(this + 0xc) = uVar4;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar6 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 8) = uVar3;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar3 = *(undefined4 *)(this + 0x20);
  uVar5 = *(undefined4 *)(this + 0x18);
  uVar4 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = uVar1;
  uVar2 = *(undefined4 *)(this + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x20) = uVar6;
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  *(undefined4 *)(this + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  uVar1 = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar1 = *(undefined4 *)(this + 0x34);
  uVar3 = *(undefined4 *)(this + 4);
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  uVar2 = *(undefined4 *)(this + 0x30);
  *(undefined4 *)(this + 4) = uVar4;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(this + 0x30) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  return;
}
