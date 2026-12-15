// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x76950
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption_NamePart::New() const */

UninterpretedOption_NamePart * google::protobuf::UninterpretedOption_NamePart::New(void)

{
  UninterpretedOption_NamePart *this;

  this = operator_new(0x18);
  UninterpretedOption_NamePart(this);
  return this;
}
