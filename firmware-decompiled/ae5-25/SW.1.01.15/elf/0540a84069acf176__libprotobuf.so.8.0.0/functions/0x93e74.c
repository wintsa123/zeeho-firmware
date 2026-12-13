// 功能：功能未能确认；可见对 IsStructurallyValidUTF8、LogMessage::LogMessage 的调用。
// 名称：VerifyUTF8StringFallback
// 地址：0x93e74
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::VerifyUTF8StringFallback(char const*, int,
   google::protobuf::internal::WireFormat::Operation) */

void google::protobuf::internal::WireFormat::VerifyUTF8StringFallback
               (char *param_1,int param_2,int param_3)

{
  int iVar1;
  LogMessage *pLVar2;
  char *pcVar3;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [40];

  iVar1 = IsStructurallyValidUTF8(param_1,param_2);
  if (iVar1 == 0) {
    if (param_3 == 0) {
      pcVar3 = "parsing";
    }
    else if (param_3 == 1) {
      pcVar3 = "serializing";
    }
    else {
      pcVar3 = (char *)0x0;
    }
    LogMessage::LogMessage(aLStack_34,2,"google/protobuf/wire_format.cc",0x41d);
    pLVar2 = (LogMessage *)
             LogMessage::operator<<(aLStack_34,"String field contains invalid UTF-8 data when ");
    pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2,pcVar3);
    pLVar2 = (LogMessage *)
             LogMessage::operator<<
                       (pLVar2,
                        " a protocol buffer. Use the \'bytes\' type if you intend to send raw bytes."
                       );
    LogFinisher::operator=(aLStack_38,pLVar2);
    LogMessage::~LogMessage(aLStack_34);
  }
  return;
}
