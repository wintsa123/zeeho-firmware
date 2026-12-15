// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::FieldOptions::SerializeWithCachedSizes、internal::WireFormatLite::WriteEnum、internal::WireFormatLite::WriteBool、internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteMessageMaybeToAr…
// 名称：SerializeWithCachedSizes
// 地址：0x7109c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldOptions::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::FieldOptions::SerializeWithCachedSizes
          (FieldOptions *this,CodedOutputStream *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(this + 0x40);
  if (iVar2 << 0x1f < 0) {
    internal::WireFormatLite::WriteEnum(1,*(int *)(this + 0x20),param_1);
    iVar2 = *(int *)(this + 0x40);
  }
  if (iVar2 << 0x1e < 0) {
    internal::WireFormatLite::WriteBool(2,(bool)this[0x24],param_1);
    iVar2 = *(int *)(this + 0x40);
  }
  if (iVar2 << 0x1c < 0) {
    internal::WireFormatLite::WriteBool(3,(bool)this[0x26],param_1);
    iVar2 = *(int *)(this + 0x40);
  }
  if (iVar2 << 0x1d < 0) {
    internal::WireFormatLite::WriteBool(5,(bool)this[0x25],param_1);
    iVar2 = *(int *)(this + 0x40);
  }
  if (iVar2 << 0x1b < 0) {
    internal::WireFormatLite::WriteString(9,*(string **)(this + 0x28),param_1);
    iVar2 = *(int *)(this + 0x40);
  }
  if (iVar2 << 0x1a < 0) {
    internal::WireFormatLite::WriteBool(10,(bool)this[0x27],param_1);
  }
  if (0 < *(int *)(this + 0x30)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (999,*(MessageLite **)(*(int *)(this + 0x2c) + iVar1),param_1);
    } while (iVar2 < *(int *)(this + 0x30));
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
