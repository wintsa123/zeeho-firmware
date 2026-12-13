// 功能：析构 FieldOptions 对象。
// 名称：~FieldOptions
// 地址：0x76168
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldOptions::~FieldOptions() */

FieldOptions * __thiscall google::protobuf::FieldOptions::~FieldOptions(FieldOptions *this)

{
  ~FieldOptions(this);
  operator_delete(this,0x44);
  return this;
}
