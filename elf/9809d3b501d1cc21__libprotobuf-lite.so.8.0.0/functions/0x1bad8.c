// 功能：实现 operator<<：处理相关业务逻辑；调用 google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE、std::__cxx11::string::_M_append。
// 名称：operator<<
// 地址：0x1bad8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

LogMessage * __thiscall
google::protobuf::internal::LogMessage::operator<<(LogMessage *this,string *param_1)

{
  std::__cxx11::string::_M_append((char *)(this + 0xc),*(uint *)param_1);
  return this;
}
