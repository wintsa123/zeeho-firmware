// 功能：实现 operator<<：处理相关业务逻辑；调用 google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE、snprintf、strlen、std::__throw_length_error、std::__cxx11::string::_M_append，使用字符串 "%g"，根据条件分支处理。
// 名称：operator<<
// 地址：0x1bccc
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(double) */

LogMessage * __thiscall
google::protobuf::internal::LogMessage::operator<<(LogMessage *this,double param_1)

{
  size_t sVar1;
  undefined4 in_r3;
  char acStack_90 [127];
  undefined1 local_11;

  snprintf(acStack_90,0x80,"%g",in_r3,param_1);
  local_11 = 0;
  sVar1 = strlen(acStack_90);
  if (0x3fffffffU - *(int *)(this + 0x10) < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)(this + 0xc),(uint)acStack_90);
  return this;
}
