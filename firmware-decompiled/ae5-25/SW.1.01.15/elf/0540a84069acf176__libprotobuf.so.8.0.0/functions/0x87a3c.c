// 功能：实现 FieldSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::internal::GeneratedMessageReflection::FieldSize、FUN_00083f14、ExtensionSet::ExtensionSize、LogMessage::LogMessage、LogMessage::~LogMessage，使用字符串 "FieldSize"，按多分支选择处理路径，读写参数对象字段。
// 名称：FieldSize
// 地址：0x87a3c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::FieldSize(google::protobuf::Message
   const&, google::protobuf::FieldDescriptor const*) const */

undefined4 __thiscall
google::protobuf::internal::GeneratedMessageReflection::FieldSize
          (GeneratedMessageReflection *this,Message *param_1,FieldDescriptor *param_2)

{
  LogMessage *pLVar1;
  undefined4 uVar2;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (*(int *)(this + 4) != *(int *)(param_2 + 0x24)) {
    FUN_00083f14(*(int *)(this + 4),param_2,"FieldSize","Field does not match message type.");
  }
  if (*(int *)(param_2 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(this + 4),param_2,"FieldSize",
                 "Field is singular; the method requires a repeated field.");
  }
  if (param_2[0x20] != (FieldDescriptor)0x0) {
    uVar2 = ExtensionSet::ExtensionSize
                      ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),*(int *)(param_2 + 0x14));
    return uVar2;
  }
  switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    uVar2 = *(undefined4 *)
             (param_1 +
             *(int *)(*(int *)(this + 0xc) +
                     ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c)
             + 4);
    break;
  case 9:
  case 10:
    uVar2 = *(undefined4 *)
             (param_1 +
             *(int *)(*(int *)(this + 0xc) +
                     ((int)param_2 - *(int *)(*(int *)(param_2 + 0x24) + 0x1c) >> 3) * -0x1c71c71c)
             + 4);
    break;
  default:
    LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/generated_message_reflection.cc",0x1c6);
    pLVar1 = (LogMessage *)LogMessage::operator<<(aLStack_3c,"Can\'t get here.");
    LogFinisher::operator=(aLStack_40,pLVar1);
    LogMessage::~LogMessage(aLStack_3c);
    uVar2 = 0;
  }
  return uVar2;
}
