// 功能：功能未能确认；可见对 internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteBool 的调用。
// 名称：SerializeWithCachedSizes
// 地址：0x70edc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption_NamePart::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::UninterpretedOption_NamePart::SerializeWithCachedSizes
          (UninterpretedOption_NamePart *this,CodedOutputStream *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(this + 0x14);
  if (iVar1 << 0x1f < 0) {
    internal::WireFormatLite::WriteString(1,*(string **)(this + 8),param_1);
    iVar1 = *(int *)(this + 0x14);
  }
  if (iVar1 << 0x1e < 0) {
    internal::WireFormatLite::WriteBool(2,(bool)this[0xc],param_1);
  }
  piVar2 = *(int **)(this + 4);
  if ((piVar2 == (int *)0x0) || (*piVar2 == piVar2[1])) {
    return;
  }
  internal::WireFormat::SerializeUnknownFields((UnknownFieldSet *)(this + 4),param_1);
  return;
}
