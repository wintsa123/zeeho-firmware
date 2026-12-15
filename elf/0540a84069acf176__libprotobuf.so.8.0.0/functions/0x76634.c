// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x76634
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceOptions::New() const */

ServiceOptions * google::protobuf::ServiceOptions::New(void)

{
  ServiceOptions *this;

  this = operator_new(0x38);
  ServiceOptions(this);
  return this;
}
