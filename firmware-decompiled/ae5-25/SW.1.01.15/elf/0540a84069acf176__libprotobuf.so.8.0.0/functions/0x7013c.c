// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::DescriptorProto::SerializeWithCachedSizes、internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteMessageMaybeToArray、internal::WireFormat::SerializeUnknownFields，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：SerializeWithCachedSizes
// 地址：0x7013c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::DescriptorProto::SerializeWithCachedSizes
          (DescriptorProto *this,CodedOutputStream *param_1)

{
  int iVar1;
  MessageLite *pMVar2;
  int *piVar3;
  int iVar4;

  if (*(int *)(this + 100) << 0x1f < 0) {
    internal::WireFormatLite::WriteString(1,*(string **)(this + 8),param_1);
  }
  if (0 < *(int *)(this + 0x10)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (2,*(MessageLite **)(*(int *)(this + 0xc) + iVar1),param_1);
    } while (iVar4 < *(int *)(this + 0x10));
  }
  if (0 < *(int *)(this + 0x30)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (3,*(MessageLite **)(*(int *)(this + 0x2c) + iVar1),param_1);
    } while (iVar4 < *(int *)(this + 0x30));
  }
  if (0 < *(int *)(this + 0x40)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (4,*(MessageLite **)(*(int *)(this + 0x3c) + iVar1),param_1);
    } while (iVar4 < *(int *)(this + 0x40));
  }
  if (0 < *(int *)(this + 0x50)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (5,*(MessageLite **)(*(int *)(this + 0x4c) + iVar1),param_1);
    } while (iVar4 < *(int *)(this + 0x50));
  }
  if (0 < *(int *)(this + 0x20)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (6,*(MessageLite **)(*(int *)(this + 0x1c) + iVar1),param_1);
    } while (iVar4 < *(int *)(this + 0x20));
  }
  if (*(int *)(this + 100) << 0x19 < 0) {
    pMVar2 = *(MessageLite **)(this + 0x5c);
    if (pMVar2 == (MessageLite *)0x0) {
      pMVar2 = *(MessageLite **)(default_instance_ + 0x5c);
    }
    internal::WireFormatLite::WriteMessageMaybeToArray(7,pMVar2,param_1);
  }
  piVar3 = *(int **)(this + 4);
  if ((piVar3 == (int *)0x0) || (*piVar3 == piVar3[1])) {
    return;
  }
  internal::WireFormat::SerializeUnknownFields((UnknownFieldSet *)(this + 4),param_1);
  return;
}
