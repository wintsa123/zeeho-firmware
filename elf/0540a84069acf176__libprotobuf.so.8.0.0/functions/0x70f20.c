// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::FileOptions::SerializeWithCachedSizes、internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteEnum、internal::WireFormatLite::WriteBool、internal::WireFormatLite::WriteMessageMaybeToArr…
// 名称：SerializeWithCachedSizes
// 地址：0x70f20
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileOptions::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::FileOptions::SerializeWithCachedSizes
          (FileOptions *this,CodedOutputStream *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(this + 0x4c);
  if (iVar2 << 0x1f < 0) {
    internal::WireFormatLite::WriteString(1,*(string **)(this + 0x20),param_1);
    iVar2 = *(int *)(this + 0x4c);
  }
  if (iVar2 << 0x1e < 0) {
    internal::WireFormatLite::WriteString(8,*(string **)(this + 0x24),param_1);
    iVar2 = *(int *)(this + 0x4c);
  }
  if (iVar2 << 0x1b < 0) {
    internal::WireFormatLite::WriteEnum(9,*(int *)(this + 0x28),param_1);
    iVar2 = *(int *)(this + 0x4c);
  }
  if (iVar2 << 0x1d < 0) {
    internal::WireFormatLite::WriteBool(10,(bool)this[0x2c],param_1);
    iVar2 = *(int *)(this + 0x4c);
  }
  if (iVar2 << 0x1a < 0) {
    internal::WireFormatLite::WriteString(0xb,*(string **)(this + 0x30),param_1);
    iVar2 = *(int *)(this + 0x4c);
  }
  if (iVar2 << 0x19 < 0) {
    internal::WireFormatLite::WriteBool(0x10,(bool)this[0x2e],param_1);
    iVar2 = *(int *)(this + 0x4c);
  }
  if (iVar2 << 0x18 < 0) {
    internal::WireFormatLite::WriteBool(0x11,(bool)this[0x2f],param_1);
    iVar2 = *(int *)(this + 0x4c);
  }
  if (iVar2 << 0x17 < 0) {
    internal::WireFormatLite::WriteBool(0x12,(bool)this[0x44],param_1);
    iVar2 = *(int *)(this + 0x4c);
  }
  if (iVar2 << 0x1c < 0) {
    internal::WireFormatLite::WriteBool(0x14,(bool)this[0x2d],param_1);
  }
  if (0 < *(int *)(this + 0x38)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (999,*(MessageLite **)(*(int *)(this + 0x34) + iVar1),param_1);
    } while (iVar2 < *(int *)(this + 0x38));
  }
  internal::ExtensionSet::SerializeWithCachedSizes
            ((ExtensionSet *)(this + 4),1000,0x20000000,param_1);
  piVar3 = *(int **)(this + 0x1c);
  if ((piVar3 == (int *)0x0) || (*piVar3 == piVar3[1])) {
    return;
  }
  internal::WireFormat::SerializeUnknownFields((UnknownFieldSet *)(this + 0x1c),param_1);
  return;
}
