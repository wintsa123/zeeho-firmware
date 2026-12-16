// 功能：读取并返回 this 偏移 0x30 处的字段。
// 名称：GetCachedSize
// 地址：0x7eb78
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueOptions::GetCachedSize() const */

undefined4 __thiscall google::protobuf::EnumValueOptions::GetCachedSize(EnumValueOptions *this)

{
  return *(undefined4 *)(this + 0x30);
}
