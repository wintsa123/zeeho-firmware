// 功能：实现 GetEnum：查询、读取或获取所需数据；调用 google::protobuf::internal::GeneratedMessageReflection::GetEnum、FUN_00083f14、FUN_00084040、EnumDescriptor::FindValueByNumber、ExtensionSet::GetEnum，使用字符串 "GetEnum"，根据条件分支处理，读写参数对象字段。
// 名称：GetEnum
// 地址：0x86950
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::GetEnum(google::protobuf::Message const&,
   google::protobuf::FieldDescriptor const*) const */

int __thiscall
google::protobuf::internal::GeneratedMessageReflection::GetEnum
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2)

{
  int iVar1;
  LogMessage *pLVar2;
  int iVar3;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"GetEnum","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"GetEnum",
                 "Field is repeated; the method requires a singular field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 8) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"GetEnum",8);
  }
  if (param_2[0x20] == (FieldDescriptor)0x0) {
    iVar3 = *(int *)(param_1 +
                    *(int *)(*(int *)(this + 0xc) +
                            ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) *
                            -0x1c71c71c));
    iVar1 = EnumDescriptor::FindValueByNumber(*(EnumDescriptor **)(param_2 + 0x30),iVar3);
  }
  else {
    iVar3 = ExtensionSet::GetEnum
                      ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),*(int *)(param_2 + 0x14),
                       *(int *)(*(int *)(param_2 + 0x40) + 8));
    iVar1 = EnumDescriptor::FindValueByNumber(*(EnumDescriptor **)(param_2 + 0x30),iVar3);
  }
  if (iVar1 == 0) {
    LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/generated_message_reflection.cc",0x38d);
    pLVar2 = (LogMessage *)LogMessage::operator<<(aLStack_3c,"CHECK failed: result != NULL: ");
    pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2,"Value ");
    pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2,iVar3);
    pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2," is not valid for field ");
    pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2,*(string **)(param_2 + 4));
    pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2," of type ");
    pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2,*(string **)(*(int *)(param_2 + 0x30) + 4))
    ;
    pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2,".");
    LogFinisher::operator=(aLStack_40,pLVar2);
    LogMessage::~LogMessage(aLStack_3c);
    return 0;
  }
  return iVar1;
}
