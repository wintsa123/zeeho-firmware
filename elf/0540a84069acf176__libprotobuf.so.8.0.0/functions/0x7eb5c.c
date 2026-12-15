// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：GetCachedSize
// 地址：0x7eb5c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptorProto::GetCachedSize() const */

undefined4 __thiscall
google::protobuf::EnumValueDescriptorProto::GetCachedSize(EnumValueDescriptorProto *this)

{
  return *(undefined4 *)(this + 0x14);
}
