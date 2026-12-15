// 功能：实现 EndAt：处理相关业务逻辑；调用 google::protobuf::compiler::Parser::LocationRecorder::EndAt、Reserve，操作全局量 LAB_0009a274，根据条件分支处理，读写参数对象字段。
// 名称：EndAt
// 地址：0x9a254
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::LocationRecorder::EndAt(google::protobuf::io::Tokenizer::Token
   const&) */

void __thiscall
google::protobuf::compiler::Parser::LocationRecorder::EndAt(LocationRecorder *this,Token *param_1)

{
  RepeatedField<int> *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar4 = *(int *)(this + 4);
  iVar6 = *(int *)(param_1 + 0x1c);
  piVar3 = *(int **)(iVar4 + 0x18);
  iVar2 = iVar4;
  if (iVar6 == *piVar3) {
    this_00 = (RepeatedField<int> *)(iVar4 + 0x18);
    iVar6 = *(int *)(iVar4 + 0x1c);
    uVar5 = *(undefined4 *)(param_1 + 0x24);
    if (iVar6 != *(int *)(iVar4 + 0x20)) goto LAB_0009a274;
  }
  else {
    iVar1 = *(int *)(iVar4 + 0x1c);
    this_00 = (RepeatedField<int> *)(iVar4 + 0x18);
    if (iVar1 == *(int *)(iVar4 + 0x20)) {
      RepeatedField<int>::Reserve(this_00,iVar1 + 1);
      piVar3 = *(int **)(iVar4 + 0x18);
      iVar1 = *(int *)(iVar4 + 0x1c);
      this_00 = (RepeatedField<int> *)(*(int *)(this + 4) + 0x18);
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(iVar4 + 0x1c) = iVar1 + 1;
    piVar3[iVar1] = iVar6;
    iVar6 = *(int *)(iVar2 + 0x1c);
    uVar5 = *(undefined4 *)(param_1 + 0x24);
    if (iVar6 != *(int *)(iVar2 + 0x20)) goto LAB_0009a274;
  }
  RepeatedField<int>::Reserve(this_00,iVar6 + 1);
  iVar6 = *(int *)(iVar2 + 0x1c);
LAB_0009a274:
  *(int *)(iVar2 + 0x1c) = iVar6 + 1;
  *(undefined4 *)(*(int *)(iVar2 + 0x18) + iVar6 * 4) = uVar5;
  return;
}
