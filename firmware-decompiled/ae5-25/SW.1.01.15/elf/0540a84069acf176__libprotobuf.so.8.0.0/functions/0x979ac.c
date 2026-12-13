// 功能：析构 CopyingFileInputStream 对象。
// 名称：~CopyingFileInputStream
// 地址：0x979ac
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileInputStream::CopyingFileInputStream::~CopyingFileInputStream() */

CopyingFileInputStream * __thiscall
google::protobuf::io::FileInputStream::CopyingFileInputStream::~CopyingFileInputStream
          (CopyingFileInputStream *this)

{
  int iVar1;
  LogMessage *pLVar2;
  char *pcVar3;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  *(undefined ***)this = &PTR__CopyingFileInputStream_000bfd18;
  if ((this[8] == (CopyingFileInputStream)0x0) || (iVar1 = Close(this), iVar1 != 0)) {
    CopyingInputStream::~CopyingInputStream((CopyingInputStream *)this);
    return this;
  }
  internal::LogMessage::LogMessage(aLStack_34,2,"google/protobuf/io/zero_copy_stream_impl.cc",0x75);
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(aLStack_34,"close() failed: ");
  pcVar3 = strerror(*(int *)(this + 0xc));
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,pcVar3);
  internal::LogFinisher::operator=(aLStack_38,pLVar2);
  internal::LogMessage::~LogMessage(aLStack_34);
  CopyingInputStream::~CopyingInputStream((CopyingInputStream *)this);
  return this;
}
