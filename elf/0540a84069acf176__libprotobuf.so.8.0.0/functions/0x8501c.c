// 功能：实现 SetDouble：设置、写入或发送数据；调用 google::protobuf::internal::GeneratedMessageReflection::SetDouble、FUN_00083f14、FUN_00084040、ExtensionSet::SetDouble，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SetDouble
// 地址：0x8501c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::SetDouble(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, double) const */

void google::protobuf::internal::GeneratedMessageReflection::SetDouble
               (Message *param_1,FieldDescriptor *param_2,double param_3)

{
  int in_r2;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (*(int *)(param_1 + 4) != *(int *)(in_r2 + 0x24)) {
    FUN_00083f14();
  }
  if (*(int *)(in_r2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(param_1 + 4));
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(in_r2 + 0x18) * 4) != 5) {
    FUN_00084040(*(undefined4 *)(param_1 + 4));
  }
  if (*(char *)(in_r2 + 0x20) != '\0') {
    ExtensionSet::SetDouble
              ((int)(param_2 + *(int *)(param_1 + 0x18)),(uchar)*(undefined4 *)(in_r2 + 0x14),
               param_3,(FieldDescriptor *)(uint)*(byte *)(in_r2 + 0x18));
    return;
  }
  iVar2 = in_r2 - *(int *)(*(int *)(in_r2 + 0x24) + 0x1c);
  iVar3 = iVar2 >> 3;
  uVar4 = iVar3 * 0x38e38e39;
  uVar1 = uVar4 + 0x1f & (int)uVar4 >> 0x20;
  if ((iVar2 >> 2 & 1U) == 0) {
    uVar1 = uVar4;
  }
  uVar4 = uVar4 & 0x1f;
  if (-1 < iVar3 * -0x38e38e39) {
    uVar4 = -(iVar3 * -0x38e38e39 & 0x1fU);
  }
  iVar2 = *(int *)(param_1 + 0x10) + ((int)uVar1 >> 5) * 4;
  *(double *)(param_2 + *(int *)(*(int *)(param_1 + 0xc) + iVar3 * -0x1c71c71c)) = param_3;
  *(uint *)(param_2 + iVar2) = *(uint *)(param_2 + iVar2) | 1 << (uVar4 & 0xff);
  return;
}
