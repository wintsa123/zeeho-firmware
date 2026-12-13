// 功能：读取并返回 this 偏移 0x3c 处的字段。
// 名称：GetCachedSize
// 地址：0x7eb70
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldOptions::GetCachedSize() const */

undefined4 __thiscall google::protobuf::FieldOptions::GetCachedSize(FieldOptions *this)

{
  return *(undefined4 *)(this + 0x3c);
}
