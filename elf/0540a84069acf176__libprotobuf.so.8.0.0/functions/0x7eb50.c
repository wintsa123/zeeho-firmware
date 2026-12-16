// 功能：读取并返回 this 偏移 0x60 处的字段。
// 名称：GetCachedSize
// 地址：0x7eb50
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto::GetCachedSize() const */

undefined4 __thiscall google::protobuf::DescriptorProto::GetCachedSize(DescriptorProto *this)

{
  return *(undefined4 *)(this + 0x60);
}
