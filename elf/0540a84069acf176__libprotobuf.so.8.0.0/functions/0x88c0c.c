// 功能：析构 MessageFactory 对象。
// 名称：~MessageFactory
// 地址：0x88c0c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageFactory::~MessageFactory() */

MessageFactory * __thiscall google::protobuf::MessageFactory::~MessageFactory(MessageFactory *this)

{
  ~MessageFactory(this);
  operator_delete(this,4);
  return this;
}
