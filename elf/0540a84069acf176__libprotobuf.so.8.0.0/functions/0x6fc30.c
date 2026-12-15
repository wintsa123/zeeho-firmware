// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::DescriptorProto_ExtensionRange::Clear、UnknownFieldSet::ClearFallback，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Clear
// 地址：0x6fc30
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::Clear() */

void __thiscall
google::protobuf::DescriptorProto_ExtensionRange::Clear(DescriptorProto_ExtensionRange *this)

{
  if (this[0x14] != (DescriptorProto_ExtensionRange)0x0) {
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x14) = 0;
  if (*(int *)(this + 4) == 0) {
    return;
  }
  UnknownFieldSet::ClearFallback((UnknownFieldSet *)(this + 4));
  return;
}
