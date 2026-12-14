// 功能：内部函数：作为内部辅助例程执行数据处理；调用 google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/generated_message_reflection.…"，并访问全局量 PTR_s_INVALID_CPPTYPE_000bec40，读写参数对象字段。
// 名称：FUN_00084040
// 地址：0x84040
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_00084040(int param_1,int param_2,char *param_3,int param_4)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [40];

  google::protobuf::internal::LogMessage::LogMessage
            (aLStack_44,3,"google/protobuf/generated_message_reflection.cc",0x6d);
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<
                     (aLStack_44,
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
                      "\n  Problem     : Field is not the right type for this message:\n    Expected  : "
                     );
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<
                     (pLVar1,(&PTR_s_INVALID_CPPTYPE_000bec40)[param_4]);
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<(pLVar1,"\n    Field type: ");
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<
                     (pLVar1,(&PTR_s_INVALID_CPPTYPE_000bec40)
                             [*(int *)(google::protobuf::FieldDescriptor::kTypeToCppTypeMap +
                                      *(int *)(param_2 + 0x18) * 4)]);
  google::protobuf::internal::LogFinisher::operator=(aLStack_48,pLVar1);
  google::protobuf::internal::LogMessage::~LogMessage(aLStack_44);
  return;
}
