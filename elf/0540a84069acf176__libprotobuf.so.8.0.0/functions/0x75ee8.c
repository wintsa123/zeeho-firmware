// 功能：析构 MessageOptions 对象。
// 名称：~MessageOptions
// 地址：0x75ee8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageOptions::~MessageOptions() */

MessageOptions * __thiscall google::protobuf::MessageOptions::~MessageOptions(MessageOptions *this)

{
  ~MessageOptions(this);
  operator_delete(this,0x3c);
  return this;
}
