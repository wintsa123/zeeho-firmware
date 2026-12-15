// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::internal::WireFormat::ByteSize、FieldByteSize、ComputeUnknownFieldsSize、ComputeUnknownMessageSetItemsSize、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ByteSize
// 地址：0x93dac
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::ByteSize(google::protobuf::Message const&) */

int google::protobuf::internal::WireFormat::ByteSize(Message *param_1)

{
  void *pvVar1;
  int iVar2;
  UnknownFieldSet *pUVar3;
  int *piVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  void *local_24;
  int *local_20;
  undefined4 uStack_1c;

  (**(code **)(*(int *)param_1 + 0x4c))(&local_24,param_1);
  pvVar1 = local_24;
  pcVar5 = *(code **)(*(int *)param_1 + 0x48);
  if (pcVar5 == Message::GetReflection) {
    (**(code **)(*(int *)param_1 + 0x4c))(&local_24,param_1);
    piVar4 = local_20;
  }
  else {
    piVar4 = (int *)(*pcVar5)(param_1);
  }
  local_24 = (void *)0x0;
  local_20 = (void *)0x0;
  uStack_1c = 0;
  (**(code **)(*piVar4 + 0x30))(piVar4,param_1,&local_24);
  if (local_24 == local_20) {
    iVar7 = 0;
  }
  else {
    uVar6 = 0;
    iVar7 = 0;
    do {
      iVar2 = FieldByteSize(*(FieldDescriptor **)((int)local_24 + uVar6 * 4),param_1);
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + iVar2;
    } while (uVar6 < (uint)((int)local_20 - (int)local_24 >> 2));
  }
  if (*(char *)(*(int *)((int)pvVar1 + 0x10) + 0x30) == '\0') {
    pUVar3 = (UnknownFieldSet *)(**(code **)(*piVar4 + 8))(piVar4,param_1);
    iVar2 = ComputeUnknownFieldsSize(pUVar3);
  }
  else {
    pUVar3 = (UnknownFieldSet *)(**(code **)(*piVar4 + 8))(piVar4,param_1);
    iVar2 = ComputeUnknownMessageSetItemsSize(pUVar3);
  }
  if (local_24 != (void *)0x0) {
    operator_delete(local_24);
  }
  return iVar7 + iVar2;
}
