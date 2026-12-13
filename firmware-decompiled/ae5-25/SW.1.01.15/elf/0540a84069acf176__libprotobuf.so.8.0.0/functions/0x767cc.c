// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x767cc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodOptions::New() const */

MethodOptions * google::protobuf::MethodOptions::New(void)

{
  MethodOptions *this;

  this = operator_new(0x38);
  MethodOptions(this);
  return this;
}
