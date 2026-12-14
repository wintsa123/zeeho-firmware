// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::EnumOptions::SerializeWithCachedSizes、internal::WireFormatLite::WriteBool、internal::WireFormatLite::WriteMessageMaybeToArray、internal::ExtensionSet::SerializeWithCachedSizes、internal::WireFormat::…
// 名称：SerializeWithCachedSizes
// 地址：0x71164
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumOptions::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::EnumOptions::SerializeWithCachedSizes
          (EnumOptions *this,CodedOutputStream *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(this + 0x38) << 0x1f < 0) {
    internal::WireFormatLite::WriteBool(2,(bool)this[0x30],param_1);
  }
  if (0 < *(int *)(this + 0x24)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (999,*(MessageLite **)(*(int *)(this + 0x20) + iVar1),param_1);
    } while (iVar3 < *(int *)(this + 0x24));
  }
  internal::ExtensionSet::SerializeWithCachedSizes
            ((ExtensionSet *)(this + 4),1000,0x20000000,param_1);
  piVar2 = *(int **)(this + 0x1c);
  if ((piVar2 == (int *)0x0) || (*piVar2 == piVar2[1])) {
    return;
  }
  internal::WireFormat::SerializeUnknownFields((UnknownFieldSet *)(this + 0x1c),param_1);
  return;
}
