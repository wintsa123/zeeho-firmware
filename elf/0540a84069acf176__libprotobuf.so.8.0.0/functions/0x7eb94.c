// 功能：实现 ReadPackedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>：查询、读取或获取所需数据；调用 io::CodedInputStream::ReadVarint32Fallback、io::CodedInputStream::PushLimit、io::CodedInputStream::BytesUntilLimit、io::CodedInputStream::PopLimit、Rese…
// 名称：ReadPackedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>
// 地址：0x7eb94
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* bool google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<int,
   (google::protobuf::internal::WireFormatLite::FieldType)5>(google::protobuf::io::CodedInputStream*,
   google::protobuf::RepeatedField<int>*) */

bool google::protobuf::internal::WireFormatLite::
     ReadPackedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>
               (CodedInputStream *param_1,RepeatedField *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint local_20;
  uint local_1c [2];

  pbVar5 = *(byte **)(param_1 + 4);
  if ((pbVar5 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar5, -1 < (int)((uint)bVar1 << 0x18))) {
    *(byte **)(param_1 + 4) = pbVar5 + 1;
    local_20 = (uint)bVar1;
  }
  else {
    iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_20);
    if (iVar2 == 0) {
      return false;
    }
  }
  iVar2 = io::CodedInputStream::PushLimit(param_1,local_20);
  do {
    iVar3 = io::CodedInputStream::BytesUntilLimit(param_1);
    if (iVar3 < 1) {
      io::CodedInputStream::PopLimit(param_1,iVar2);
      return true;
    }
    pbVar5 = *(byte **)(param_1 + 4);
    if (pbVar5 < *(byte **)(param_1 + 8)) {
      bVar1 = *pbVar5;
      if ((bVar1 & 0x80) != 0) goto LAB_0007ebec;
      *(byte **)(param_1 + 4) = pbVar5 + 1;
      uVar4 = (uint)bVar1;
    }
    else {
LAB_0007ebec:
      iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_1c);
      if (iVar3 == 0) {
        return false;
      }
      uVar4 = local_1c[0];
    }
    iVar3 = *(int *)(param_2 + 4);
    if (iVar3 == *(int *)(param_2 + 8)) {
      RepeatedField<int>::Reserve((RepeatedField<int> *)param_2,iVar3 + 1);
      iVar3 = *(int *)(param_2 + 4);
    }
    *(int *)(param_2 + 4) = iVar3 + 1;
    *(uint *)(*(int *)param_2 + iVar3 * 4) = uVar4;
  } while( true );
}
