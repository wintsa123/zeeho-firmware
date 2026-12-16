// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x7649c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueOptions::New() const */

EnumValueOptions * google::protobuf::EnumValueOptions::New(void)

{
  EnumValueOptions *this;

  this = operator_new(0x38);
  EnumValueOptions(this);
  return this;
}
