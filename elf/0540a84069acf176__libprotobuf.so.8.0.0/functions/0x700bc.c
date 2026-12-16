// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::MethodDescriptorProto::SerializeWithCachedSizes、internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteMessageMaybeToArray、internal::WireFormat::SerializeUnknownFields，根据条件分支处理，返回处理结果。
// 名称：SerializeWithCachedSizes
// 地址：0x700bc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodDescriptorProto::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::MethodDescriptorProto::SerializeWithCachedSizes
          (MethodDescriptorProto *this,CodedOutputStream *param_1)

{
  MessageLite *pMVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(this + 0x1c);
  if (iVar2 << 0x1f < 0) {
    internal::WireFormatLite::WriteString(1,*(string **)(this + 8),param_1);
    iVar2 = *(int *)(this + 0x1c);
  }
  if (iVar2 << 0x1e < 0) {
    internal::WireFormatLite::WriteString(2,*(string **)(this + 0xc),param_1);
    iVar2 = *(int *)(this + 0x1c);
  }
  if (iVar2 << 0x1d < 0) {
    internal::WireFormatLite::WriteString(3,*(string **)(this + 0x10),param_1);
    iVar2 = *(int *)(this + 0x1c);
  }
  if (iVar2 << 0x1c < 0) {
    pMVar1 = *(MessageLite **)(this + 0x14);
    if (pMVar1 == (MessageLite *)0x0) {
      pMVar1 = *(MessageLite **)(default_instance_ + 0x14);
    }
    internal::WireFormatLite::WriteMessageMaybeToArray(4,pMVar1,param_1);
  }
  piVar3 = *(int **)(this + 4);
  if ((piVar3 == (int *)0x0) || (*piVar3 == piVar3[1])) {
    return;
  }
  internal::WireFormat::SerializeUnknownFields((UnknownFieldSet *)(this + 4),param_1);
  return;
}
