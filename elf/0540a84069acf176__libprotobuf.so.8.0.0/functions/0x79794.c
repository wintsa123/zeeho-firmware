// 功能：析构 UninterpretedOption 对象。
// 名称：~UninterpretedOption
// 地址：0x79794
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption::~UninterpretedOption() */

UninterpretedOption * __thiscall
google::protobuf::UninterpretedOption::~UninterpretedOption(UninterpretedOption *this)

{
  ~UninterpretedOption(this);
  operator_delete(this,0x48);
  return this;
}
