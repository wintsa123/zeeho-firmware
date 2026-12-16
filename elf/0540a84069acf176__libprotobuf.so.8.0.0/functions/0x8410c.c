// 功能：实现 MutableRawRepeatedField：处理相关业务逻辑；调用 google::protobuf::internal::GeneratedMessageReflection::MutableRawRepeatedField、FUN_00083f14、FUN_00084040、LogMessage::LogMessage、options，使用字符串 ""MutableRawRepeatedField""，根据条件分支处理，读写参数对象字段。
// 名称：MutableRawRepeatedField
// 地址：0x8410c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::MutableRawRepeatedField(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, google::protobuf::FieldDescriptor::CppType, int,
   google::protobuf::Descriptor const*) const */

int __thiscall
google::protobuf::internal::GeneratedMessageReflection::MutableRawRepeatedField
          (GeneratedMessageReflection *this,int param_1,int param_2,int param_4,int param_5,
          int param_6)

{
  LogMessage *pLVar1;
  int iVar2;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [36];

  if (*(int *)(param_2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"\"MutableRawRepeatedField\"",
                 "Field is singular; the method requires a repeated field.");
  }
  if (param_4 != *(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4)) {
    FUN_00084040(*(undefined4 *)(this + 4),param_2,"MutableRawRepeatedField",param_4);
  }
  if ((-1 < param_5) && (param_5 != *(int *)(*(int *)(param_2 + 0x38) + 0x20))) {
    LogMessage::LogMessage(aLStack_44,3,"google/protobuf/generated_message_reflection.cc",0x455);
    pLVar1 = (LogMessage *)
             LogMessage::operator<<
                       (aLStack_44,"CHECK failed: (field->options().ctype()) == (ctype): ");
    pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"subtype mismatch");
    LogFinisher::operator=(aLStack_48,pLVar1);
    LogMessage::~LogMessage(aLStack_44);
  }
  if ((param_6 != 0) && (param_6 != *(int *)(param_2 + 0x2c))) {
    LogMessage::LogMessage(aLStack_44,3,"google/protobuf/generated_message_reflection.cc",0x457);
    pLVar1 = (LogMessage *)
             LogMessage::operator<<(aLStack_44,"CHECK failed: (field->message_type()) == (desc): ");
    pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"wrong submessage type");
    LogFinisher::operator=(aLStack_48,pLVar1);
    LogMessage::~LogMessage(aLStack_44);
  }
  if (*(char *)(param_2 + 0x20) == '\0') {
    return *(int *)(*(int *)(this + 0xc) +
                   (param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c) +
           param_1;
  }
  iVar2 = ExtensionSet::MutableRawRepeatedField
                    ((ExtensionSet *)(*(int *)(this + 0x18) + param_1),*(int *)(param_2 + 0x14));
  return iVar2;
}
