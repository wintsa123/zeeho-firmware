// 功能：实现 FastHexToBuffer：处理相关业务逻辑；调用 google::protobuf::FastHexToBuffer、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/stubs/strutil.cc"，根据条件分支处理，包含循环遍历。
// 名称：FastHexToBuffer
// 地址：0x5d758
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FastHexToBuffer(int, char*) */

char * google::protobuf::FastHexToBuffer(int param_1,char *param_2)

{
  char *pcVar1;
  LogMessage *pLVar2;
  uint uVar3;
  char *pcVar4;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  if (param_1 < 0) {
    internal::LogMessage::LogMessage(aLStack_34,3,"google/protobuf/stubs/strutil.cc",0x2b7);
    pLVar2 = (LogMessage *)internal::LogMessage::operator<<(aLStack_34,"CHECK failed: i >= 0: ");
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       (pLVar2,"FastHexToBuffer() wants non-negative integers, not ");
    pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,param_1);
    internal::LogFinisher::operator=(aLStack_38,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_34);
  }
  param_2[0x15] = '\0';
  pcVar1 = param_2 + 0x14;
  do {
    pcVar4 = pcVar1;
    uVar3 = param_1 & 0xf;
    param_1 = param_1 >> 4;
    *pcVar4 = "0123456789abcdef"[uVar3];
    pcVar1 = pcVar4 + -1;
  } while (0 < param_1);
  return pcVar4;
}
