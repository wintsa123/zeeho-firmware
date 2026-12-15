// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x762f4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumOptions::New() const */

EnumOptions * google::protobuf::EnumOptions::New(void)

{
  EnumOptions *this;

  this = operator_new(0x3c);
  EnumOptions(this);
  return this;
}
