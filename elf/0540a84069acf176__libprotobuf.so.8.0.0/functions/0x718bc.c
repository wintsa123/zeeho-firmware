// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::UninterpretedOption::SerializeWithCachedSizes、internal::WireFormatLite::WriteMessageMaybeToArray、internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteUInt64、internal::WireFormatLit…
// 名称：SerializeWithCachedSizes
// 地址：0x718bc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::UninterpretedOption::SerializeWithCachedSizes
          (UninterpretedOption *this,CodedOutputStream *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (0 < *(int *)(this + 0xc)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (2,*(MessageLite **)(*(int *)(this + 8) + iVar1),param_1);
    } while (iVar3 < *(int *)(this + 0xc));
  }
  iVar3 = *(int *)(this + 0x44);
  if (iVar3 << 0x1e < 0) {
    internal::WireFormatLite::WriteString(3,*(string **)(this + 0x18),param_1);
    iVar3 = *(int *)(this + 0x44);
  }
  if (iVar3 << 0x1d < 0) {
    internal::WireFormatLite::WriteUInt64(4,*(ulonglong *)(this + 0x20),param_1);
    iVar3 = *(int *)(this + 0x44);
  }
  if (iVar3 << 0x1c < 0) {
    internal::WireFormatLite::WriteInt64(5,*(longlong *)(this + 0x28),param_1);
    iVar3 = *(int *)(this + 0x44);
  }
  if (iVar3 << 0x1b < 0) {
    internal::WireFormatLite::WriteDouble(6,*(double *)(this + 0x30),param_1);
    iVar3 = *(int *)(this + 0x44);
  }
  if (iVar3 << 0x1a < 0) {
    internal::WireFormatLite::WriteBytes(7,*(string **)(this + 0x38),param_1);
    iVar3 = *(int *)(this + 0x44);
  }
  if (iVar3 << 0x19 < 0) {
    internal::WireFormatLite::WriteString(8,*(string **)(this + 0x3c),param_1);
  }
  piVar2 = *(int **)(this + 4);
  if ((piVar2 == (int *)0x0) || (*piVar2 == piVar2[1])) {
    return;
  }
  internal::WireFormat::SerializeUnknownFields((UnknownFieldSet *)(this + 4),param_1);
  return;
}
