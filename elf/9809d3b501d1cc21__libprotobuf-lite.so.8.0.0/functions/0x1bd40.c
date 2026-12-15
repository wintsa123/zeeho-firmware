// 功能：析构 LogMessage 对象。
// 名称：~LogMessage
// 地址：0x1bd40
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::LogMessage::~LogMessage() */

LogMessage * __thiscall google::protobuf::internal::LogMessage::~LogMessage(LogMessage *this)

{
  if (*(LogMessage **)(this + 0xc) != this + 0x14) {
    operator_delete(*(LogMessage **)(this + 0xc));
  }
  return this;
}
