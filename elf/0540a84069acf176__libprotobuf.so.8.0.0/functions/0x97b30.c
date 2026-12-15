// 功能：析构 CopyingFileOutputStream 对象。
// 名称：~CopyingFileOutputStream
// 地址：0x97b30
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileOutputStream::CopyingFileOutputStream::~CopyingFileOutputStream() */

CopyingFileOutputStream * __thiscall
google::protobuf::io::FileOutputStream::CopyingFileOutputStream::~CopyingFileOutputStream
          (CopyingFileOutputStream *this)

{
  int iVar1;
  LogMessage *pLVar2;
  char *pcVar3;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  *(undefined ***)this = &PTR__CopyingFileOutputStream_000bfd50;
  if ((this[8] == (CopyingFileOutputStream)0x0) || (iVar1 = Close(this), iVar1 != 0)) {
    CopyingOutputStream::~CopyingOutputStream((CopyingOutputStream *)this);
    return this;
  }
  internal::LogMessage::LogMessage(aLStack_34,2,"google/protobuf/io/zero_copy_stream_impl.cc",0xd7);
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(aLStack_34,"close() failed: ");
  pcVar3 = strerror(*(int *)(this + 0xc));
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,pcVar3);
  internal::LogFinisher::operator=(aLStack_38,pLVar2);
  internal::LogMessage::~LogMessage(aLStack_34);
  CopyingOutputStream::~CopyingOutputStream((CopyingOutputStream *)this);
  return this;
}
