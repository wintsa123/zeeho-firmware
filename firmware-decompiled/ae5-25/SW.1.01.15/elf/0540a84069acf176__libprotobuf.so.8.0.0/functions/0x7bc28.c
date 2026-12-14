// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::UninterpretedOption::Swap、internal::RepeatedPtrFieldBase::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x7bc28
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption::Swap(google::protobuf::UninterpretedOption*) */

void __thiscall
google::protobuf::UninterpretedOption::Swap(UninterpretedOption *this,UninterpretedOption *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  if (param_1 == this) {
    return;
  }
  internal::RepeatedPtrFieldBase::Swap
            ((RepeatedPtrFieldBase *)(this + 8),(RepeatedPtrFieldBase *)(param_1 + 8));
  uVar5 = *(undefined4 *)(this + 0x18);
  uVar3 = *(undefined4 *)(this + 0x20);
  uVar4 = *(undefined4 *)(this + 0x24);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  uVar6 = *(undefined4 *)(this + 0x30);
  uVar7 = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)(this + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  uVar5 = *(undefined4 *)(this + 0x38);
  uVar8 = *(undefined4 *)(this + 0x28);
  uVar9 = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x2c) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  uVar4 = *(undefined4 *)(this + 4);
  *(undefined4 *)(param_1 + 0x28) = uVar8;
  *(undefined4 *)(param_1 + 0x2c) = uVar9;
  *(undefined4 *)(this + 0x30) = uVar1;
  *(undefined4 *)(this + 0x34) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x44);
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x30) = uVar6;
  *(undefined4 *)(param_1 + 0x34) = uVar7;
  *(undefined4 *)(this + 0x38) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  uVar5 = *(undefined4 *)(this + 0x3c);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x3c) = uVar5;
  *(undefined4 *)(this + 0x44) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  *(undefined4 *)(this + 4) = uVar3;
  *(undefined4 *)(param_1 + 4) = uVar4;
  uVar1 = *(undefined4 *)(this + 0x40);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  return;
}
