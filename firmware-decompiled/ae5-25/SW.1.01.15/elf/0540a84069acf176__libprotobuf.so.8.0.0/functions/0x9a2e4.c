// 功能：构造 LocationRecorder 对象。
// 名称：LocationRecorder
// 地址：0x9a2e4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder(google::protobuf::compiler::Parser*)
    */

LocationRecorder * __thiscall
google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder
          (LocationRecorder *this,Parser *param_1)

{
  int iVar1;
  int iVar2;
  SourceCodeInfo_Location *this_00;
  int iVar3;
  SourceCodeInfo_Location *pSVar4;
  undefined4 uVar5;
  RepeatedField<int> *this_01;

  iVar3 = *(int *)(param_1 + 8);
  *(Parser **)this = param_1;
  iVar1 = *(int *)(iVar3 + 0xc);
  iVar2 = *(int *)(iVar3 + 0x10);
  if (iVar1 < iVar2) {
    *(int *)(iVar3 + 0xc) = iVar1 + 1;
    this_00 = *(SourceCodeInfo_Location **)(*(int *)(iVar3 + 8) + iVar1 * 4);
  }
  else {
    if (iVar2 == *(int *)(iVar3 + 0x14)) {
      internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(iVar3 + 8),iVar2 + 1);
      iVar2 = *(int *)(iVar3 + 0x10);
    }
    *(int *)(iVar3 + 0x10) = iVar2 + 1;
    this_00 = operator_new(0x38);
    SourceCodeInfo_Location::SourceCodeInfo_Location(this_00);
    iVar1 = *(int *)(iVar3 + 0xc);
    *(int *)(iVar3 + 0xc) = iVar1 + 1;
    *(SourceCodeInfo_Location **)(*(int *)(iVar3 + 8) + iVar1 * 4) = this_00;
    param_1 = *(Parser **)this;
  }
  iVar3 = *(int *)param_1;
  this_01 = (RepeatedField<int> *)(this_00 + 0x18);
  iVar1 = *(int *)(this_00 + 0x1c);
  iVar2 = *(int *)(this_00 + 0x20);
  *(SourceCodeInfo_Location **)(this + 4) = this_00;
  uVar5 = *(undefined4 *)(iVar3 + 0x1c);
  pSVar4 = this_00;
  if (iVar1 == iVar2) {
    RepeatedField<int>::Reserve(this_01,iVar1 + 1);
    iVar1 = *(int *)(this_00 + 0x1c);
    this_01 = (RepeatedField<int> *)(*(SourceCodeInfo_Location **)(this + 4) + 0x18);
    iVar3 = **(int **)this;
    pSVar4 = *(SourceCodeInfo_Location **)(this + 4);
  }
  *(int *)(this_00 + 0x1c) = iVar1 + 1;
  *(undefined4 *)(*(int *)(this_00 + 0x18) + iVar1 * 4) = uVar5;
  iVar1 = *(int *)(pSVar4 + 0x1c);
  uVar5 = *(undefined4 *)(iVar3 + 0x20);
  if (iVar1 == *(int *)(pSVar4 + 0x20)) {
    RepeatedField<int>::Reserve(this_01,iVar1 + 1);
    iVar1 = *(int *)(pSVar4 + 0x1c);
  }
  *(int *)(pSVar4 + 0x1c) = iVar1 + 1;
  *(undefined4 *)(*(int *)(pSVar4 + 0x18) + iVar1 * 4) = uVar5;
  return this;
}
