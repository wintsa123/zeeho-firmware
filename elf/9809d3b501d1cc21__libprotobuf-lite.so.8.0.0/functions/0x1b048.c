// 功能：通过过程链接表转发对 google::protobuf::internal::LogMessage::operator<< 的调用。
// 名称：operator<<
// 地址：0x1b048
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall google::protobuf::internal::LogMessage::operator<<(LogMessage *this,string *param_1)

{
  operator<<(this,param_1);
  return;
}
