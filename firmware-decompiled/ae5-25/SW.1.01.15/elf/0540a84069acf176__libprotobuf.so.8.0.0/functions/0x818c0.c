// 功能：析构 DynamicMessage 对象。
// 名称：~DynamicMessage
// 地址：0x818c0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DynamicMessage::~DynamicMessage() */

DynamicMessage * __thiscall google::protobuf::DynamicMessage::~DynamicMessage(DynamicMessage *this)

{
  ~DynamicMessage(this);
  operator_delete(this,0xc);
  return this;
}
