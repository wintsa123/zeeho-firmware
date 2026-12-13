// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x7bf28
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo::New() const */

SourceCodeInfo * google::protobuf::SourceCodeInfo::New(void)

{
  SourceCodeInfo *this;

  this = operator_new(0x20);
  SourceCodeInfo(this);
  return this;
}
