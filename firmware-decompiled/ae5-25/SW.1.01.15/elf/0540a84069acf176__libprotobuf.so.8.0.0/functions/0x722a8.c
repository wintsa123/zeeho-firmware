// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::SourceCodeInfo_Location::SerializeWithCachedSizes、io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteVarint64、internal::WireFormatLite::WriteString、internal::WireFormat::SerializeUnk…
// 名称：SerializeWithCachedSizes
// 地址：0x722a8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo_Location::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::SourceCodeInfo_Location::SerializeWithCachedSizes
          (SourceCodeInfo_Location *this,CodedOutputStream *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;

  if (0 < *(int *)(this + 0xc)) {
    io::CodedOutputStream::WriteVarint32(param_1,10);
    io::CodedOutputStream::WriteVarint32(param_1,*(uint *)(this + 0x14));
    if (0 < *(int *)(this + 0xc)) {
      iVar2 = 0;
      do {
        uVar1 = *(uint *)(*(int *)(this + 8) + iVar2 * 4);
        if ((int)uVar1 < 0) {
          io::CodedOutputStream::WriteVarint64(CONCAT44(uVar1,param_1));
        }
        else {
          io::CodedOutputStream::WriteVarint32(param_1,uVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0xc));
    }
  }
  if (0 < *(int *)(this + 0x1c)) {
    io::CodedOutputStream::WriteVarint32(param_1,0x12);
    io::CodedOutputStream::WriteVarint32(param_1,*(uint *)(this + 0x24));
    if (0 < *(int *)(this + 0x1c)) {
      iVar2 = 0;
      do {
        uVar1 = *(uint *)(*(int *)(this + 0x18) + iVar2 * 4);
        if ((int)uVar1 < 0) {
          io::CodedOutputStream::WriteVarint64(CONCAT44(uVar1,param_1));
        }
        else {
          io::CodedOutputStream::WriteVarint32(param_1,uVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0x1c));
    }
  }
  iVar2 = *(int *)(this + 0x34);
  if (iVar2 << 0x1d < 0) {
    internal::WireFormatLite::WriteString(3,*(string **)(this + 0x28),param_1);
    iVar2 = *(int *)(this + 0x34);
  }
  if (iVar2 << 0x1c < 0) {
    internal::WireFormatLite::WriteString(4,*(string **)(this + 0x2c),param_1);
  }
  piVar3 = *(int **)(this + 4);
  if ((piVar3 == (int *)0x0) || (*piVar3 == piVar3[1])) {
    return;
  }
  internal::WireFormat::SerializeUnknownFields((UnknownFieldSet *)(this + 4),param_1);
  return;
}
