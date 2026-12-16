// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 4) 的值。
// 名称：ByteCount
// 地址：0x23168
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::StringOutputStream::ByteCount() const */

undefined4 __thiscall google::protobuf::io::StringOutputStream::ByteCount(StringOutputStream *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 4);
}
