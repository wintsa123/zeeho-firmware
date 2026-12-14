// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::EnumValueDescriptorProto::SerializeWithCachedSizes、internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteInt32、internal::WireFormatLite::WriteMessageMaybeToArray、internal::WireForma…
// 名称：SerializeWithCachedSizes
// 地址：0x7036c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptorProto::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::EnumValueDescriptorProto::SerializeWithCachedSizes
          (EnumValueDescriptorProto *this,CodedOutputStream *param_1)

{
  MessageLite *pMVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(this + 0x18);
  if (iVar2 << 0x1f < 0) {
    internal::WireFormatLite::WriteString(1,*(string **)(this + 8),param_1);
    iVar2 = *(int *)(this + 0x18);
  }
  if (iVar2 << 0x1e < 0) {
    internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    iVar2 = *(int *)(this + 0x18);
  }
  if (iVar2 << 0x1d < 0) {
    pMVar1 = *(MessageLite **)(this + 0xc);
    if (pMVar1 == (MessageLite *)0x0) {
      pMVar1 = *(MessageLite **)(default_instance_ + 0xc);
    }
    internal::WireFormatLite::WriteMessageMaybeToArray(3,pMVar1,param_1);
  }
  piVar3 = *(int **)(this + 4);
  if ((piVar3 == (int *)0x0) || (*piVar3 == piVar3[1])) {
    return;
  }
  internal::WireFormat::SerializeUnknownFields((UnknownFieldSet *)(this + 4),param_1);
  return;
}
