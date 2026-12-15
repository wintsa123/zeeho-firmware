// 功能：实现 FieldByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::internal::WireFormat::FieldByteSize、io::CodedOutputStream::VarintSize32Fallback、FieldDataOnlyByteSize，操作全局量 LAB_00093cf4，根据条件分支处理，读写参数对象字段。
// 名称：FieldByteSize
// 地址：0x93cb0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::FieldByteSize(google::protobuf::FieldDescriptor const*,
   google::protobuf::Message const&) */

uint google::protobuf::internal::WireFormat::FieldByteSize
               (FieldDescriptor *param_1,Message *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  undefined1 auStack_20 [4];
  int *local_1c;

  pcVar5 = *(code **)(*(int *)param_2 + 0x48);
  if (pcVar5 == Message::GetReflection) {
    (**(code **)(*(int *)param_2 + 0x4c))(auStack_20);
    piVar4 = local_1c;
  }
  else {
    piVar4 = (int *)(*pcVar5)(param_2);
  }
  if (((param_1[0x20] == (FieldDescriptor)0x0) ||
      (*(char *)(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 0x30) == '\0')) ||
     (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_1 + 0x18) * 4) != 10)) {
    if (*(int *)(param_1 + 0x1c) != 3) {
      iVar1 = (**(code **)(*piVar4 + 0x14))(piVar4,param_2,param_1);
      goto LAB_00093cf4;
    }
  }
  else if (*(int *)(param_1 + 0x1c) != 3) {
    pcVar5 = *(code **)(*(int *)param_2 + 0x48);
    if (pcVar5 == Message::GetReflection) {
      (**(code **)(*(int *)param_2 + 0x4c))(auStack_20);
      piVar4 = local_1c;
    }
    else {
      piVar4 = (int *)(*pcVar5)(param_2);
    }
    if (*(uint *)(param_1 + 0x14) < 0x80) {
      iVar1 = 1;
    }
    else {
      iVar1 = io::CodedOutputStream::VarintSize32Fallback(*(uint *)(param_1 + 0x14));
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 0x58))(piVar4,param_2,param_1,0);
    uVar2 = (**(code **)(*piVar4 + 0x24))();
    if (uVar2 < 0x80) {
      iVar6 = 1;
    }
    else {
      iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar2);
    }
    return iVar6 + iVar1 + 4 + uVar2;
  }
  iVar1 = (**(code **)(*piVar4 + 0x18))(piVar4,param_2,param_1);
LAB_00093cf4:
  uVar2 = FieldDataOnlyByteSize(param_1,param_2);
  if (*(char *)(*(int *)(param_1 + 0x38) + 0x24) == '\0') {
    iVar6 = *(int *)(param_1 + 0x18);
    if ((uint)(*(int *)(param_1 + 0x14) * 8) < 0x80) {
      iVar3 = 1;
    }
    else {
      iVar3 = io::CodedOutputStream::VarintSize32Fallback(*(int *)(param_1 + 0x14) * 8);
    }
    if (iVar6 == 10) {
      iVar3 = iVar3 << 1;
    }
    uVar2 = iVar3 * iVar1 + uVar2;
  }
  else if (0 < (int)uVar2) {
    if ((uint)(*(int *)(param_1 + 0x14) * 8) < 0x80) {
      iVar1 = uVar2 + 1;
    }
    else {
      iVar1 = io::CodedOutputStream::VarintSize32Fallback(*(int *)(param_1 + 0x14) * 8);
      iVar1 = uVar2 + iVar1;
    }
    if ((int)uVar2 < 0x80) {
      uVar2 = iVar1 + 1;
    }
    else {
      iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar2);
      uVar2 = iVar1 + iVar6;
    }
    return uVar2;
  }
  return uVar2;
}
