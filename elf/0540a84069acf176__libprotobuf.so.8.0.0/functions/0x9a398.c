// 功能：实现 Init：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::compiler::Parser::LocationRecorder::Init、internal::RepeatedPtrFieldBase::Reserve、operator_new、SourceCodeInfo_Location::SourceCodeInfo_Location、Reserve，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Init
// 地址：0x9a398
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::LocationRecorder::Init(google::protobuf::compiler::Parser::LocationRecorder
   const&) */

void __thiscall
google::protobuf::compiler::Parser::LocationRecorder::Init
          (LocationRecorder *this,LocationRecorder *param_1)

{
  RepeatedField<int> *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  SourceCodeInfo_Location *this_01;
  int iVar4;
  undefined4 uVar5;

  iVar4 = *(int *)(*(int *)param_1 + 8);
  *(int *)this = *(int *)param_1;
  iVar2 = *(int *)(iVar4 + 0xc);
  iVar1 = *(int *)(iVar4 + 0x10);
  if (iVar2 < iVar1) {
    *(int *)(iVar4 + 0xc) = iVar2 + 1;
    this_01 = *(SourceCodeInfo_Location **)(*(int *)(iVar4 + 8) + iVar2 * 4);
  }
  else {
    if (iVar1 == *(int *)(iVar4 + 0x14)) {
      internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(iVar4 + 8),iVar1 + 1);
      iVar1 = *(int *)(iVar4 + 0x10);
    }
    *(int *)(iVar4 + 0x10) = iVar1 + 1;
    this_01 = operator_new(0x38);
    SourceCodeInfo_Location::SourceCodeInfo_Location(this_01);
    iVar1 = *(int *)(iVar4 + 0xc);
    *(int *)(iVar4 + 0xc) = iVar1 + 1;
    *(SourceCodeInfo_Location **)(*(int *)(iVar4 + 8) + iVar1 * 4) = this_01;
  }
  *(SourceCodeInfo_Location **)(this + 4) = this_01;
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(this_01 + 0xc) = 0;
  if (*(int *)(iVar1 + 0xc) != 0) {
    RepeatedField<int>::Reserve((RepeatedField<int> *)(this_01 + 8),*(int *)(iVar1 + 0xc));
    memcpy((void *)(*(int *)(this_01 + 8) + *(int *)(this_01 + 0xc) * 4),*(void **)(iVar1 + 8),
           *(int *)(iVar1 + 0xc) << 2);
    *(int *)(this_01 + 0xc) = *(int *)(this_01 + 0xc) + *(int *)(iVar1 + 0xc);
    this_01 = *(SourceCodeInfo_Location **)(this + 4);
  }
  this_00 = (RepeatedField<int> *)(this_01 + 0x18);
  iVar1 = *(int *)(this_01 + 0x1c);
  iVar2 = **(int **)this;
  if (iVar1 != *(int *)(this_01 + 0x20)) {
    this = (LocationRecorder *)this_01;
  }
  uVar5 = *(undefined4 *)(iVar2 + 0x1c);
  if (iVar1 == *(int *)(this_01 + 0x20)) {
    RepeatedField<int>::Reserve(this_00,iVar1 + 1);
    piVar3 = *(int **)this;
    this = *(LocationRecorder **)(this + 4);
    iVar1 = *(int *)(this_01 + 0x1c);
    this_00 = (RepeatedField<int> *)(this + 0x18);
    iVar2 = *piVar3;
  }
  *(int *)(this_01 + 0x1c) = iVar1 + 1;
  *(undefined4 *)(*(int *)(this_01 + 0x18) + iVar1 * 4) = uVar5;
  iVar1 = *(int *)(this + 0x1c);
  uVar5 = *(undefined4 *)(iVar2 + 0x20);
  if (iVar1 == *(int *)(this + 0x20)) {
    RepeatedField<int>::Reserve(this_00,iVar1 + 1);
    iVar1 = *(int *)(this + 0x1c);
  }
  *(int *)(this + 0x1c) = iVar1 + 1;
  *(undefined4 *)(*(int *)(this + 0x18) + iVar1 * 4) = uVar5;
  return;
}
