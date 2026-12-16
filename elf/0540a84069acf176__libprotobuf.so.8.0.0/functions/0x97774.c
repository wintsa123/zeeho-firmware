// 功能：实现 Write：设置、写入或发送数据；调用 google::protobuf::io::FileOutputStream::CopyingFileOutputStream::Write、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、write、__errno_location，使用字符串 "google/protobuf/io/zero_copy_stream_impl.cc"，根据条件分支处理，包含循环遍历。
// 名称：Write
// 地址：0x97774
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileOutputStream::CopyingFileOutputStream::Write(void const*, int) */

undefined4 __thiscall
google::protobuf::io::FileOutputStream::CopyingFileOutputStream::Write
          (CopyingFileOutputStream *this,void *param_1,int param_2)

{
  int *piVar1;
  ssize_t sVar2;
  LogMessage *pLVar3;
  int iVar4;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [40];

  if (this[9] != (CopyingFileOutputStream)0x0) {
    internal::LogMessage::LogMessage
              (aLStack_44,3,"google/protobuf/io/zero_copy_stream_impl.cc",0xed);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_44,"CHECK failed: !is_closed_: ");
    internal::LogFinisher::operator=(aLStack_48,pLVar3);
    internal::LogMessage::~LogMessage(aLStack_44);
  }
  if (0 < param_2) {
    iVar4 = 0;
    do {
      while( true ) {
        sVar2 = write(*(int *)(this + 4),(void *)((int)param_1 + iVar4),param_2 - iVar4);
        if (-1 < sVar2) break;
        piVar1 = __errno_location();
        if (*piVar1 != 4) {
          *(int *)(this + 0xc) = *piVar1;
          return 0;
        }
      }
      if (sVar2 == 0) {
        return 0;
      }
      iVar4 = iVar4 + sVar2;
    } while (iVar4 < param_2);
  }
  return 1;
}
