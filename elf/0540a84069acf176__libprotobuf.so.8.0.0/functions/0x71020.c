// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::MessageOptions::SerializeWithCachedSizes、internal::WireFormatLite::WriteBool、internal::WireFormatLite::WriteMessageMaybeToArray、internal::ExtensionSet::SerializeWithCachedSizes、internal::WireForma…
// 名称：SerializeWithCachedSizes
// 地址：0x71020
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageOptions::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::MessageOptions::SerializeWithCachedSizes
          (MessageOptions *this,CodedOutputStream *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(this + 0x38);
  if (iVar2 << 0x1f < 0) {
    internal::WireFormatLite::WriteBool(1,(bool)this[0x30],param_1);
    iVar2 = *(int *)(this + 0x38);
  }
  if (iVar2 << 0x1e < 0) {
    internal::WireFormatLite::WriteBool(2,(bool)this[0x31],param_1);
  }
  if (0 < *(int *)(this + 0x24)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (999,*(MessageLite **)(*(int *)(this + 0x20) + iVar1),param_1);
    } while (iVar2 < *(int *)(this + 0x24));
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
