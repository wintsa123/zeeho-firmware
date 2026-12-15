// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x760cc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldOptions::New() const */

FieldOptions * google::protobuf::FieldOptions::New(void)

{
  FieldOptions *this;

  this = operator_new(0x44);
  FieldOptions(this);
  return this;
}
