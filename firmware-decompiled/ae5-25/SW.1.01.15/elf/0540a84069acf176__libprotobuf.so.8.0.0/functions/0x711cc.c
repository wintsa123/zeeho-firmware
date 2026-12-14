// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::EnumValueOptions::SerializeWithCachedSizes、internal::WireFormatLite::WriteMessageMaybeToArray、internal::ExtensionSet::SerializeWithCachedSizes、internal::WireFormat::SerializeUnknownFields，根据条件分支处理…
// 名称：SerializeWithCachedSizes
// 地址：0x711cc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueOptions::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::EnumValueOptions::SerializeWithCachedSizes
          (EnumValueOptions *this,CodedOutputStream *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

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
