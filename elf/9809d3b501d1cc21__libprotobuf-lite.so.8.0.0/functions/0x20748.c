// 功能：实现 RegisterMessageExtension：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::internal::ExtensionSet::RegisterMessageExtension、LogMessage::LogMessage、LogMessage::~LogMessage、FUN_00020540，使用字符串 "google/protobuf/extension_set.cc"，根据条件分支处理，返回处理结果。
// 名称：RegisterMessageExtension
// 地址：0x20748
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::RegisterMessageExtension(google::protobuf::MessageLite
   const*, int, unsigned char, bool, bool, google::protobuf::MessageLite const*) */

void google::protobuf::internal::ExtensionSet::RegisterMessageExtension
               (MessageLite *param_1,int param_2,uchar param_3,bool param_4,bool param_5,
               MessageLite *param_6)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_48 [4];
  undefined4 local_44;
  MessageLite *local_40;
  undefined4 local_3c;
  undefined4 local_38;

  if (1 < param_3 - 10) {
    LogMessage::LogMessage((LogMessage *)&local_44,3,"google/protobuf/extension_set.cc",0x97);
    pLVar1 = (LogMessage *)
             LogMessage::operator<<
                       ((LogMessage *)&local_44,
                        "CHECK failed: type == WireFormatLite::TYPE_MESSAGE || type == WireFormatLite::TYPE_GROUP: "
                       );
    LogFinisher::operator=(aLStack_48,pLVar1);
    LogMessage::~LogMessage((LogMessage *)&local_44);
  }
  local_38 = 0;
  local_44._0_3_ = CONCAT12(param_5,CONCAT11(param_4,param_3));
  local_40 = param_6;
  FUN_00020540(param_1,param_2,local_44,param_6,local_3c,0);
  return;
}
