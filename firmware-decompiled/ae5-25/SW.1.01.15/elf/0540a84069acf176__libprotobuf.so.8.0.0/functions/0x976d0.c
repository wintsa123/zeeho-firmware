// 功能：实现 Skip：处理相关业务逻辑；调用 google::protobuf::io::FileInputStream::CopyingFileInputStream::Skip、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、lseek、CopyingInputStream::Skip，使用字符串 "google/protobuf/io/zero_copy_stream_impl.cc"，根据条件分支处理，返回处理结果。
// 名称：Skip
// 地址：0x976d0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileInputStream::CopyingFileInputStream::Skip(int) */

int __thiscall
google::protobuf::io::FileInputStream::CopyingFileInputStream::Skip
          (CopyingFileInputStream *this,int param_1)

{
  __off_t _Var1;
  LogMessage *pLVar2;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  if (this[9] != (CopyingFileInputStream)0x0) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl.cc",0x9a);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_34,"CHECK failed: !is_closed_: ");
    internal::LogFinisher::operator=(aLStack_38,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_34);
  }
  if ((this[0x10] != (CopyingFileInputStream)0x0) ||
     (_Var1 = lseek(*(int *)(this + 4),param_1,1), _Var1 == -1)) {
    this[0x10] = (CopyingFileInputStream)0x1;
    param_1 = CopyingInputStream::Skip((CopyingInputStream *)this,param_1);
  }
  return param_1;
}
