// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x75e80
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageOptions::New() const */

MessageOptions * google::protobuf::MessageOptions::New(void)

{
  MessageOptions *this;

  this = operator_new(0x3c);
  MessageOptions(this);
  return this;
}
