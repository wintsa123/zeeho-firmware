// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：GetCachedSize
// 地址：0x7eb4c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::GetCachedSize() const */

undefined4 __thiscall
google::protobuf::DescriptorProto_ExtensionRange::GetCachedSize
          (DescriptorProto_ExtensionRange *this)

{
  return *(undefined4 *)(this + 0x10);
}
