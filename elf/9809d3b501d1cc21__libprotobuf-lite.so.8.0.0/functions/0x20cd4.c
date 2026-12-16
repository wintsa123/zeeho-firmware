// 功能：实现 AddAllocated<google::protobuf::RepeatedPtrField<google::protobuf::MessageLite>::TypeHandler>：设置、写入或发送数据；调用 google::protobuf::RepeatedPtrField<google::protobuf::MessageLite>::TypeHandler>、Reserve，根据条件分支处理，读写参数对象字段。
// 名称：AddAllocated<google::protobuf::RepeatedPtrField<google::protobuf::MessageLite>::TypeHandler>
// 地址：0x20cd4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* void
   google::protobuf::internal::RepeatedPtrFieldBase::AddAllocated<google::protobuf::RepeatedPtrField<google::protobuf::MessageLite>::TypeHandler>(google::protobuf::RepeatedPtrField<google::protobuf::MessageLite>::TypeHandler::Type*)
    */

void __thiscall
google::protobuf::internal::RepeatedPtrFieldBase::
AddAllocated<google::protobuf::RepeatedPtrField<google::protobuf::MessageLite>::TypeHandler>
          (RepeatedPtrFieldBase *this,Type *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  if (iVar5 == *(int *)(this + 0xc)) {
    Reserve(this,iVar5 + 1);
    iVar5 = *(int *)(this + 4);
    *(int *)(this + 8) = *(int *)(this + 8) + 1;
    *(int *)(this + 4) = iVar5 + 1;
    *(Type **)(*(int *)this + iVar5 * 4) = param_1;
    return;
  }
  iVar2 = *(int *)(this + 8);
  if (*(int *)(this + 0xc) == iVar2) {
    puVar4 = (undefined4 *)(*(int *)this + iVar5 * 4);
    piVar1 = *(int **)(*(int *)this + iVar5 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
      iVar5 = *(int *)(this + 4);
      *(int *)(this + 4) = iVar5 + 1;
      *(Type **)(*(int *)this + iVar5 * 4) = param_1;
      return;
    }
  }
  else {
    iVar3 = *(int *)this;
    if (iVar5 < iVar2) {
      *(undefined4 *)(iVar3 + iVar2 * 4) = *(undefined4 *)(iVar3 + iVar5 * 4);
      iVar3 = *(int *)this;
      *(int *)(this + 8) = iVar2 + 1;
    }
    else {
      *(int *)(this + 8) = iVar2 + 1;
    }
    puVar4 = (undefined4 *)(iVar3 + iVar5 * 4);
  }
  *(int *)(this + 4) = iVar5 + 1;
  *puVar4 = param_1;
  return;
}
