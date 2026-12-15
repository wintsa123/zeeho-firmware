// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：GetCachedSize
// 地址：0x7eb40
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorSet::GetCachedSize() const */

undefined4 __thiscall google::protobuf::FileDescriptorSet::GetCachedSize(FileDescriptorSet *this)

{
  return *(undefined4 *)(this + 0x18);
}
