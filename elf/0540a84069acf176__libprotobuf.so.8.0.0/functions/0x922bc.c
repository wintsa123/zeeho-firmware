// 功能：实现 SerializeUnknownMessageSetItemsToArray：转换、编码或序列化数据；调用 google::protobuf::internal::WireFormat::SerializeUnknownMessageSetItemsToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、UnknownField::SerializeLengthDelimitedNoTagToArray，根据条件分支处理，包含循环遍历，读写…
// 名称：SerializeUnknownMessageSetItemsToArray
// 地址：0x922bc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::SerializeUnknownMessageSetItemsToArray(google::protobuf::UnknownFieldSet
   const&, unsigned char*) */

uchar * google::protobuf::internal::WireFormat::SerializeUnknownMessageSetItemsToArray
                  (UnknownFieldSet *param_1,uchar *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int *piVar4;
  uchar *puVar5;
  int iVar6;
  UnknownField *this;

  piVar4 = *(int **)param_1;
  if (piVar4 == (int *)0x0) {
    return param_2;
  }
  iVar6 = 0;
  do {
    iVar1 = *piVar4;
    this = (UnknownField *)(iVar1 + iVar6 * 0x10);
    if (piVar4[1] - iVar1 >> 4 <= iVar6) {
      return param_2;
    }
    if ((byte)this[3] >> 5 == 3) {
      *param_2 = '\v';
      param_2[1] = '\x10';
      puVar5 = param_2 + 3;
      uVar2 = *(uint *)(iVar1 + iVar6 * 0x10) & 0x1fffffff;
      if (uVar2 < 0x80) {
        param_2[2] = (uchar)uVar2;
      }
      else {
        puVar5 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar2,param_2 + 2);
      }
      *puVar5 = '\x1a';
      puVar3 = (undefined1 *)UnknownField::SerializeLengthDelimitedNoTagToArray(this,puVar5 + 1);
      param_2 = puVar3 + 1;
      *puVar3 = 0xc;
      piVar4 = *(int **)param_1;
    }
    iVar6 = iVar6 + 1;
  } while (piVar4 != (int *)0x0);
  return param_2;
}
