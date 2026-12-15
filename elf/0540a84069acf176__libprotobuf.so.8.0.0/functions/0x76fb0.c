// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::UninterpretedOption_NamePart::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x76fb0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption_NamePart::Swap(google::protobuf::UninterpretedOption_NamePart*)
    */

void __thiscall
google::protobuf::UninterpretedOption_NamePart::Swap
          (UninterpretedOption_NamePart *this,UninterpretedOption_NamePart *param_1)

{
  UninterpretedOption_NamePart UVar1;
  UninterpretedOption_NamePart UVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_1 == this) {
    return;
  }
  uVar4 = *(undefined4 *)(this + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = *(undefined4 *)(this + 8);
  UVar1 = this[0xc];
  UVar2 = param_1[0xc];
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar6;
  this[0xc] = UVar2;
  uVar6 = *(undefined4 *)(this + 4);
  param_1[0xc] = UVar1;
  uVar5 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x14) = uVar3;
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 4) = uVar5;
  *(undefined4 *)(param_1 + 4) = uVar6;
  *(undefined4 *)(this + 0x10) = uVar3;
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  return;
}
