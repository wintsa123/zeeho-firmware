// 功能：读取并返回 this 偏移 0x40 处的字段。
// 名称：GetCachedSize
// 地址：0x7eb88
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption::GetCachedSize() const */

undefined4 __thiscall
google::protobuf::UninterpretedOption::GetCachedSize(UninterpretedOption *this)

{
  return *(undefined4 *)(this + 0x40);
}
