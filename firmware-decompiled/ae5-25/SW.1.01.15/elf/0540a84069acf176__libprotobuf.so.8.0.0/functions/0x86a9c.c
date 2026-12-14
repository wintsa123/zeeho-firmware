// 功能：实现 GetRepeatedEnum：查询、读取或获取所需数据；调用 google::protobuf::internal::GeneratedMessageReflection::GetRepeatedEnum、FUN_00083f14、FUN_00084040、ExtensionSet::GetRepeatedEnum、EnumDescriptor::FindValueByNumber，使用字符串 "GetRepeatedEnum"，根据条件分支处理，读写参数对象字段。
// 名称：GetRepeatedEnum
// 地址：0x86a9c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::GetRepeatedEnum(google::protobuf::Message
   const&, google::protobuf::FieldDescriptor const*, int) const */

int __thiscall
google::protobuf::internal::GeneratedMessageReflection::GetRepeatedEnum
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2,int param_3)

{
  int iVar1;
  LogMessage *pLVar2;
  int iVar3;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [36];

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"GetRepeatedEnum","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"GetRepeatedEnum",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) != 8) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"GetRepeatedEnum",8);
  }
  if (param_2[0x20] == (FieldDescriptor)0x0) {
    iVar3 = *(int *)(*(int *)(param_1 +
                             *(int *)(*(int *)(this + 0xc) +
                                     ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3)
                                     * -0x1c71c71c)) + param_3 * 4);
  }
  else {
    iVar3 = ExtensionSet::GetRepeatedEnum
                      ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),*(int *)(param_2 + 0x14),
                       param_3);
  }
  iVar1 = EnumDescriptor::FindValueByNumber(*(EnumDescriptor **)(param_2 + 0x30),iVar3);
  if (iVar1 == 0) {
    LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/generated_message_reflection.cc",0x3ad);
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
