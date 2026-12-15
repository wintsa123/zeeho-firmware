// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x7bd20
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo_Location::New() const */

SourceCodeInfo_Location * google::protobuf::SourceCodeInfo_Location::New(void)

{
  SourceCodeInfo_Location *this;

  this = operator_new(0x38);
  SourceCodeInfo_Location(this);
  return this;
}
