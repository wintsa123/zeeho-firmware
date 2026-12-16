// 功能：实现 BackUp：处理相关业务逻辑；调用 google::protobuf::io::StringOutputStream::BackUp、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、size、std::__cxx11::string::resize，使用字符串 "google/protobuf/io/zero_copy_stream_impl_lite…"，根据条件分支处理，返回处理结果。
// 名称：BackUp
// 地址：0x23664
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::StringOutputStream::BackUp(int) */

void __thiscall
google::protobuf::io::StringOutputStream::BackUp(StringOutputStream *this,int param_1)

{
  uint uVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  if (param_1 < 0) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl_lite.cc",0xb0);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_34,"CHECK failed: (count) >= (0): ");
    internal::LogFinisher::operator=(aLStack_38,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_34);
  }
  uVar1 = *(uint *)(this + 4);
  if (*(uint *)(uVar1 + 4) < (uint)param_1) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl_lite.cc",0xb1);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_34,"CHECK failed: (count) <= (target_->size()): ");
    internal::LogFinisher::operator=(aLStack_38,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_34);
    uVar1 = *(uint *)(this + 4);
  }
  std::__cxx11::string::resize(uVar1,(char)*(undefined4 *)(uVar1 + 4) - (char)param_1);
  return;
}
