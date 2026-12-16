// 功能：实现 SerializeUnknownMessageSetItems：转换、编码或序列化数据；调用 google::protobuf::internal::WireFormat::SerializeUnknownMessageSetItems、io::CodedOutputStream::WriteVarint32、UnknownField::SerializeLengthDelimitedNoTag，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：SerializeUnknownMessageSetItems
// 地址：0x92244
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::SerializeUnknownMessageSetItems(google::protobuf::UnknownFieldSet
   const&, google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormat::SerializeUnknownMessageSetItems
               (UnknownFieldSet *param_1,CodedOutputStream *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  UnknownField *this;

  piVar1 = *(int **)param_1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = 0;
  do {
    while( true ) {
      iVar3 = *piVar1;
      this = (UnknownField *)(iVar3 + iVar2 * 0x10);
      if (piVar1[1] - iVar3 >> 4 <= iVar2) {
        return;
      }
      if ((byte)this[3] >> 5 != 3) break;
      io::CodedOutputStream::WriteVarint32(param_2,0xb);
      io::CodedOutputStream::WriteVarint32(param_2,0x10);
      io::CodedOutputStream::WriteVarint32(param_2,*(uint *)(iVar3 + iVar2 * 0x10) & 0x1fffffff);
      io::CodedOutputStream::WriteVarint32(param_2,0x1a);
      UnknownField::SerializeLengthDelimitedNoTag(this,param_2);
      io::CodedOutputStream::WriteVarint32(param_2,0xc);
      piVar1 = *(int **)param_1;
      iVar2 = iVar2 + 1;
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    iVar2 = iVar2 + 1;
  } while (piVar1 != (int *)0x0);
  return;
}
