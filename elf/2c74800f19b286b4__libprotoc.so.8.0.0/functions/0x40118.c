// 功能：构造 ZipWriter 对象。
// 名称：ZipWriter
// 地址：0x40118
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::ZipWriter::ZipWriter(google::protobuf::io::ZeroCopyOutputStream*) */

void __thiscall
google::protobuf::compiler::ZipWriter::ZipWriter(ZipWriter *this,ZeroCopyOutputStream *param_1)

{
  *(ZeroCopyOutputStream **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}
