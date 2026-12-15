// 功能：返回表达式 *(int *)(this + 0x14) + *(int *)(this + 0x18) 的值。
// 名称：ByteCount
// 地址：0x9426c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipOutputStream::ByteCount() const */

int __thiscall google::protobuf::io::GzipOutputStream::ByteCount(GzipOutputStream *this)

{
  return *(int *)(this + 0x14) + *(int *)(this + 0x18);
}
