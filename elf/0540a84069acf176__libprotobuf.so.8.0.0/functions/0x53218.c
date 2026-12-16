// 功能：通过过程链接表转发对 google::protobuf::Message::~Message 的调用。
// 名称：~Message
// 地址：0x53218
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall google::protobuf::Message::~Message(Message *this)

{
  ~Message(this);
  return;
}
