// 功能：实现 ByteCount：检查条件或比较数据并返回判断结果；调用 google::protobuf::io::GzipInputStream::ByteCount，返回处理结果。
// 名称：ByteCount
// 地址：0x9425c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipInputStream::ByteCount() const */

int __thiscall google::protobuf::io::GzipInputStream::ByteCount(GzipInputStream *this)

{
  return (*(int *)(this + 0x18) + *(int *)(this + 0x20)) - *(int *)(this + 0x4c);
}
