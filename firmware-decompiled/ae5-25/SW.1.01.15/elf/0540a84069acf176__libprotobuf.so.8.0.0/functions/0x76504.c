// 功能：析构 EnumValueOptions 对象。
// 名称：~EnumValueOptions
// 地址：0x76504
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueOptions::~EnumValueOptions() */

EnumValueOptions * __thiscall
google::protobuf::EnumValueOptions::~EnumValueOptions(EnumValueOptions *this)

{
  ~EnumValueOptions(this);
  operator_delete(this,0x38);
  return this;
}
