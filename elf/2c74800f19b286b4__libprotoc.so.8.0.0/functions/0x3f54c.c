// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::compiler::CodeGeneratorResponse::Swap、google::protobuf::internal::RepeatedPtrFieldBase::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x3f54c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse::Swap(google::protobuf::compiler::CodeGeneratorResponse*)
    */

void __thiscall
google::protobuf::compiler::CodeGeneratorResponse::Swap
          (CodeGeneratorResponse *this,CodeGeneratorResponse *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == this) {
    return;
  }
  uVar2 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar2;
  google::protobuf::internal::RepeatedPtrFieldBase::Swap((RepeatedPtrFieldBase *)(this + 0xc));
  uVar3 = *(undefined4 *)(this + 0x20);
  uVar1 = *(undefined4 *)(this + 4);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  uVar4 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(this + 0x1c) = uVar3;
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  return;
}
