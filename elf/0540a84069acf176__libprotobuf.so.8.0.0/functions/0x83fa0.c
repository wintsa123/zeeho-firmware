// 功能：内部函数：作为内部辅助例程执行数据处理；调用 google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/generated_message_reflection.…"，读写参数对象字段。
// 名称：FUN_00083fa0
// 地址：0x83fa0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_00083fa0(int param_1,int param_2,char *param_3,int param_4)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [36];

  google::protobuf::internal::LogMessage::LogMessage
            (aLStack_3c,3,"google/protobuf/generated_message_reflection.cc",0x7a);
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<
                     (aLStack_3c,
                      "Protocol Buffer reflection usage error:\n  Method      : google::protobuf::Reflection::"
                     );
  pLVar1 = (LogMessage *)google::protobuf::internal::LogMessage::operator<<(pLVar1,param_3);
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<(pLVar1,"\n  Message type: ");
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<(pLVar1,*(string **)(param_1 + 4));
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<(pLVar1,"\n  Field       : ");
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<(pLVar1,*(string **)(param_2 + 4));
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<
                     (pLVar1,
                      "\n  Problem     : Enum value did not match field type:\n    Expected  : ");
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<
                     (pLVar1,*(string **)(*(int *)(param_2 + 0x30) + 4));
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<(pLVar1,"\n    Actual    : ");
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<(pLVar1,*(string **)(param_4 + 4));
  google::protobuf::internal::LogFinisher::operator=(aLStack_40,pLVar1);
  google::protobuf::internal::LogMessage::~LogMessage(aLStack_3c);
  return;
}
