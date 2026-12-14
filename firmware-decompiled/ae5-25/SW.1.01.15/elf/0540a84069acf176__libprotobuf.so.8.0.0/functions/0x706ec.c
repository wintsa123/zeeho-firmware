// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::FieldDescriptorProto::SerializeWithCachedSizes、internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteInt32、internal::WireFormatLite::WriteEnum、internal::WireFormatLite::WriteMessage…
// 名称：SerializeWithCachedSizes
// 地址：0x706ec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptorProto::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::FieldDescriptorProto::SerializeWithCachedSizes
          (FieldDescriptorProto *this,CodedOutputStream *param_1)

{
  MessageLite *pMVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(this + 0x2c);
  if (iVar2 << 0x1f < 0) {
    internal::WireFormatLite::WriteString(1,*(string **)(this + 8),param_1);
    iVar2 = *(int *)(this + 0x2c);
  }
  if (iVar2 << 0x1a < 0) {
    internal::WireFormatLite::WriteString(2,*(string **)(this + 0x18),param_1);
    iVar2 = *(int *)(this + 0x2c);
  }
  if (iVar2 << 0x1e < 0) {
    internal::WireFormatLite::WriteInt32(3,*(int *)(this + 0xc),param_1);
    iVar2 = *(int *)(this + 0x2c);
  }
  if (iVar2 << 0x1d < 0) {
    internal::WireFormatLite::WriteEnum(4,*(int *)(this + 0x10),param_1);
    iVar2 = *(int *)(this + 0x2c);
  }
  if (iVar2 << 0x1c < 0) {
    internal::WireFormatLite::WriteEnum(5,*(int *)(this + 0x24),param_1);
    iVar2 = *(int *)(this + 0x2c);
  }
  if (iVar2 << 0x1b < 0) {
    internal::WireFormatLite::WriteString(6,*(string **)(this + 0x14),param_1);
    iVar2 = *(int *)(this + 0x2c);
  }
  if (iVar2 << 0x19 < 0) {
    internal::WireFormatLite::WriteString(7,*(string **)(this + 0x1c),param_1);
    iVar2 = *(int *)(this + 0x2c);
  }
  if (iVar2 << 0x18 < 0) {
    pMVar1 = *(MessageLite **)(this + 0x20);
    if (pMVar1 == (MessageLite *)0x0) {
      pMVar1 = *(MessageLite **)(default_instance_ + 0x20);
    }
    internal::WireFormatLite::WriteMessageMaybeToArray(8,pMVar1,param_1);
  }
  piVar3 = *(int **)(this + 4);
  if ((piVar3 == (int *)0x0) || (*piVar3 == piVar3[1])) {
    return;
  }
  internal::WireFormat::SerializeUnknownFields((UnknownFieldSet *)(this + 4),param_1);
  return;
}
