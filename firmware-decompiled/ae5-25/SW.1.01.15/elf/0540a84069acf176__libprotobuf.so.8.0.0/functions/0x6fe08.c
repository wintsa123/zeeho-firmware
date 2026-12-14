// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::FileDescriptorSet::SerializeWithCachedSizes、internal::WireFormatLite::WriteMessageMaybeToArray、internal::WireFormat::SerializeUnknownFields，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：SerializeWithCachedSizes
// 地址：0x6fe08
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorSet::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::FileDescriptorSet::SerializeWithCachedSizes
          (FileDescriptorSet *this,CodedOutputStream *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (0 < *(int *)(this + 0xc)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      internal::WireFormatLite::WriteMessageMaybeToArray
                (1,*(MessageLite **)(*(int *)(this + 8) + iVar1),param_1);
    } while (iVar3 < *(int *)(this + 0xc));
  }
  piVar2 = *(int **)(this + 4);
  if ((piVar2 == (int *)0x0) || (*piVar2 == piVar2[1])) {
    return;
  }
  internal::WireFormat::SerializeUnknownFields((UnknownFieldSet *)(this + 4),param_1);
  return;
}
