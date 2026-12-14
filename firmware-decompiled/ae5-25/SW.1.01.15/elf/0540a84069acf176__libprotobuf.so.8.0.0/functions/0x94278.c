// 功能：实现 BackUp：处理相关业务逻辑；调用 google::protobuf::io::GzipOutputStream::BackUp、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/io/gzip_stream.cc"，根据条件分支处理，读写参数对象字段。
// 名称：BackUp
// 地址：0x94278
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipOutputStream::BackUp(int) */

void __thiscall google::protobuf::io::GzipOutputStream::BackUp(GzipOutputStream *this,int param_1)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  if (*(uint *)(this + 0x14) < (uint)param_1) {
    internal::LogMessage::LogMessage(aLStack_34,3,"google/protobuf/io/gzip_stream.cc",0x126);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_34,"CHECK failed: (zcontext_.avail_in) >= (count): ");
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
    *(int *)(this + 0x14) = *(int *)(this + 0x14) - param_1;
    return;
  }
  *(uint *)(this + 0x14) = *(uint *)(this + 0x14) - param_1;
  return;
}
