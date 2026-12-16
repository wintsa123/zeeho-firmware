// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x775dc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption::New() const */

UninterpretedOption * google::protobuf::UninterpretedOption::New(void)

{
  UninterpretedOption *this;

  this = operator_new(0x48);
  UninterpretedOption(this);
  return this;
}
