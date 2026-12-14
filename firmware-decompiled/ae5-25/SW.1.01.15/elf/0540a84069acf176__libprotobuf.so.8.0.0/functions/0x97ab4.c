// 功能：实现 Close：清理、释放相关资源或注销对象；调用 google::protobuf::io::FileOutputStream::CopyingFileOutputStream::Close、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、FUN_0009763c、__errno_location，使用字符串 "google/protobuf/io/zero_copy_stream_impl.cc"，根据条件分支处理，读…
// 名称：Close
// 地址：0x97ab4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileOutputStream::CopyingFileOutputStream::Close() */

undefined4 __thiscall
google::protobuf::io::FileOutputStream::CopyingFileOutputStream::Close
          (CopyingFileOutputStream *this)

{
  LogMessage *pLVar1;
  int iVar2;
  int *piVar3;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [40];

  if (this[9] != (CopyingFileOutputStream)0x0) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl.cc",0xdd);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_34,"CHECK failed: !is_closed_: ");
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
  }
  this[9] = (CopyingFileOutputStream)0x1;
  iVar2 = FUN_0009763c(*(undefined4 *)(this + 4));
  if (iVar2 == 0) {
    return 1;
  }
  piVar3 = __errno_location();
  *(int *)(this + 0xc) = *piVar3;
  return 0;
}
