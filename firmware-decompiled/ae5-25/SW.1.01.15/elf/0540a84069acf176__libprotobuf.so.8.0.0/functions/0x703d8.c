// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::FileDescriptorProto::SerializeWithCachedSizes、internal::WireFormatLite::WriteString、internal::WireFormatLite::WriteMessageMaybeToArray、internal::WireFormatLite::WriteInt32、internal::WireFormat::Se…
// 名称：SerializeWithCachedSizes
// 地址：0x703d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorProto::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::FileDescriptorProto::SerializeWithCachedSizes
          (FileDescriptorProto *this,CodedOutputStream *param_1)

{
  int iVar1;
  MessageLite *pMVar2;
  int iVar3;
  int *piVar4;

  iVar3 = *(int *)(this + 0x84);
  if (iVar3 << 0x1f < 0) {
    internal::WireFormatLite::WriteString(1,*(string **)(this + 8),param_1);
    iVar3 = *(int *)(this + 0x84);
  }
  if (iVar3 << 0x1e < 0) {
    internal::WireFormatLite::WriteString(2,*(string **)(this + 0xc),param_1);
  }
  if (0 < *(int *)(this + 0x14)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      internal::WireFormatLite::WriteString(3,*(string **)(*(int *)(this + 0x10) + iVar1),param_1);
    } while (iVar3 < *(int *)(this + 0x14));
  }
  if (0 < *(int *)(this + 0x3c)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (4,*(MessageLite **)(*(int *)(this + 0x38) + iVar1),param_1);
    } while (iVar3 < *(int *)(this + 0x3c));
  }
  if (0 < *(int *)(this + 0x4c)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (5,*(MessageLite **)(*(int *)(this + 0x48) + iVar1),param_1);
    } while (iVar3 < *(int *)(this + 0x4c));
  }
  if (0 < *(int *)(this + 0x5c)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (6,*(MessageLite **)(*(int *)(this + 0x58) + iVar1),param_1);
    } while (iVar3 < *(int *)(this + 0x5c));
  }
  if (0 < *(int *)(this + 0x6c)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (7,*(MessageLite **)(*(int *)(this + 0x68) + iVar1),param_1);
    } while (iVar3 < *(int *)(this + 0x6c));
  }
  iVar3 = *(int *)(this + 0x84);
  if (iVar3 << 0x16 < 0) {
    pMVar2 = *(MessageLite **)(this + 0x78);
    if (pMVar2 == (MessageLite *)0x0) {
      pMVar2 = *(MessageLite **)(default_instance_ + 0x78);
    }
    internal::WireFormatLite::WriteMessageMaybeToArray(8,pMVar2,param_1);
    iVar3 = *(int *)(this + 0x84);
  }
  if (iVar3 << 0x15 < 0) {
    pMVar2 = *(MessageLite **)(this + 0x7c);
    if (pMVar2 == (MessageLite *)0x0) {
      pMVar2 = *(MessageLite **)(default_instance_ + 0x7c);
    }
    internal::WireFormatLite::WriteMessageMaybeToArray(9,pMVar2,param_1);
  }
  if (0 < *(int *)(this + 0x24)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      internal::WireFormatLite::WriteInt32(10,*(int *)(*(int *)(this + 0x20) + iVar1),param_1);
    } while (iVar3 < *(int *)(this + 0x24));
  }
  if (0 < *(int *)(this + 0x30)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      internal::WireFormatLite::WriteInt32(0xb,*(int *)(*(int *)(this + 0x2c) + iVar1),param_1);
    } while (iVar3 < *(int *)(this + 0x30));
  }
  piVar4 = *(int **)(this + 4);
  if ((piVar4 == (int *)0x0) || (*piVar4 == piVar4[1])) {
    return;
  }
  internal::WireFormat::SerializeUnknownFields((UnknownFieldSet *)(this + 4),param_1);
  return;
}
