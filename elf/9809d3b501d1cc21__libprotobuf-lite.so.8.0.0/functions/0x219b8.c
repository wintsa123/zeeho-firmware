// 功能：实现 SerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::MessageLite::SerializeWithCachedSizesToArray、io::ArrayOutputStream::ArrayOutputStream、io::CodedOutputStream::CodedOutputStream、internal::LogMessage::LogMessage、HadError，使用字符串 "google/protob…
// 名称：SerializeWithCachedSizesToArray
// 地址：0x219b8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::SerializeWithCachedSizesToArray(unsigned char*) const */

uchar * __thiscall
google::protobuf::MessageLite::SerializeWithCachedSizesToArray(MessageLite *this,uchar *param_1)

{
  int iVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_6c [4];
  CodedOutputStream aCStack_68 [16];
  char local_58;
  ArrayOutputStream aAStack_54 [24];
  LogMessage aLStack_3c [36];

  iVar1 = (**(code **)(*(int *)this + 0x30))();
  io::ArrayOutputStream::ArrayOutputStream(aAStack_54,param_1,iVar1,-1);
  io::CodedOutputStream::CodedOutputStream(aCStack_68,(ZeroCopyOutputStream *)aAStack_54);
  (**(code **)(*(int *)this + 0x28))(this,aCStack_68);
  if (local_58 != '\0') {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/message_lite.cc",0xe0);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: !coded_out.HadError(): ");
    internal::LogFinisher::operator=(aLStack_6c,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_3c);
  }
  io::CodedOutputStream::~CodedOutputStream(aCStack_68);
  io::ArrayOutputStream::~ArrayOutputStream(aAStack_54);
  return param_1 + iVar1;
}
