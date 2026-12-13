// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：GetCachedSize
// 地址：0x81754
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DynamicMessage::GetCachedSize() const */

undefined4 __thiscall google::protobuf::DynamicMessage::GetCachedSize(DynamicMessage *this)

{
  return *(undefined4 *)(this + 8);
}
