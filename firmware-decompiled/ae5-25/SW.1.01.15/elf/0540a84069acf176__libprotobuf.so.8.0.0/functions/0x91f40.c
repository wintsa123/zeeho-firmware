// 功能：实现 SerializeUnknownFields：转换、编码或序列化数据；调用 google::protobuf::internal::WireFormat::SerializeUnknownFields、io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteVarint64、io::CodedOutputStream::WriteLittleEndian32、io::CodedOutputStream::WriteLittleEn…
// 名称：SerializeUnknownFields
// 地址：0x91f40
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::SerializeUnknownFields(google::protobuf::UnknownFieldSet
   const&, google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormat::SerializeUnknownFields
               (UnknownFieldSet *param_1,CodedOutputStream *param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  piVar1 = *(int **)param_1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = 0;
  do {
    iVar3 = *piVar1;
    iVar4 = iVar2 * 0x10;
    iVar5 = iVar3 + iVar4;
    if (piVar1[1] - iVar3 >> 4 <= iVar2) {
      return;
    }
    switch(*(byte *)(iVar5 + 3) >> 5) {
    case 0:
      io::CodedOutputStream::WriteVarint32(param_2,*(int *)(iVar3 + iVar4) << 3);
      io::CodedOutputStream::WriteVarint64(CONCAT44(extraout_r1,param_2));
      piVar1 = *(int **)param_1;
      break;
    case 1:
      io::CodedOutputStream::WriteVarint32(param_2,*(int *)(iVar3 + iVar4) << 3 | 5);
      io::CodedOutputStream::WriteLittleEndian32(param_2,*(uint *)(iVar5 + 8));
      piVar1 = *(int **)param_1;
      break;
    case 2:
      io::CodedOutputStream::WriteVarint32(param_2,*(int *)(iVar3 + iVar4) << 3 | 1);
      io::CodedOutputStream::WriteLittleEndian64(CONCAT44(extraout_r1_00,param_2));
      piVar1 = *(int **)param_1;
      break;
    case 3:
      io::CodedOutputStream::WriteVarint32(param_2,*(int *)(iVar3 + iVar4) << 3 | 2);
      io::CodedOutputStream::WriteVarint32(param_2,*(uint *)(*(int *)(iVar5 + 8) + 4));
      io::CodedOutputStream::WriteRaw
                (param_2,(void *)**(undefined4 **)(iVar5 + 8),(*(undefined4 **)(iVar5 + 8))[1]);
      piVar1 = *(int **)param_1;
      break;
    case 4:
      io::CodedOutputStream::WriteVarint32(param_2,*(int *)(iVar3 + iVar4) << 3 | 3);
      SerializeUnknownFields(*(UnknownFieldSet **)(iVar5 + 8),param_2);
      io::CodedOutputStream::WriteVarint32(param_2,*(int *)(iVar3 + iVar4) << 3 | 4);
      piVar1 = *(int **)param_1;
    }
    iVar2 = iVar2 + 1;
  } while (piVar1 != (int *)0x0);
  return;
}
