// 功能：功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。
// 名称：Read
// 地址：0x9765c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileInputStream::CopyingFileInputStream::Read(void*, int) */

ssize_t __thiscall
google::protobuf::io::FileInputStream::CopyingFileInputStream::Read
          (CopyingFileInputStream *this,void *param_1,int param_2)

{
  int *piVar1;
  ssize_t sVar2;
  LogMessage *pLVar3;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (this[9] != (CopyingFileInputStream)0x0) {
    internal::LogMessage::LogMessage
              (aLStack_3c,3,"google/protobuf/io/zero_copy_stream_impl.cc",0x8a);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: !is_closed_: ");
    internal::LogFinisher::operator=(aLStack_40,pLVar3);
    internal::LogMessage::~LogMessage(aLStack_3c);
  }
  do {
    sVar2 = read(*(int *)(this + 4),param_1,param_2);
    if (-1 < sVar2) {
      return sVar2;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  *(int *)(this + 0xc) = *piVar1;
  return sVar2;
}
