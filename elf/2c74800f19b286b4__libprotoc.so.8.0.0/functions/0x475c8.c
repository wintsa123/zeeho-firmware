// 功能：实现 DeclaredTypeMethodName：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::DeclaredTypeMethodName、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage，使用字符串 "Double"，按多分支选择处理路径，返回处理结果。
// 名称：DeclaredTypeMethodName
// 地址：0x475c8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::DeclaredTypeMethodName(google::protobuf::FieldDescriptor::Type)
    */

char * google::protobuf::compiler::cpp::DeclaredTypeMethodName(undefined4 param_1)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [36];

  switch(param_1) {
  case 1:
    return "Double";
  case 2:
    return "Float";
  case 3:
    return "Int64";
  case 4:
    return "UInt64";
  case 5:
    return "Int32";
  case 6:
    return "Fixed64";
  case 7:
    return "Fixed32";
  case 8:
    return "Bool";
  case 9:
    return "String";
  case 10:
    return "Group";
  case 0xb:
    return "Message";
  case 0xc:
    return "Bytes";
  case 0xd:
    return "UInt32";
  case 0xe:
    return "Enum";
  case 0xf:
    return "SFixed32";
  case 0x10:
    return "SFixed64";
  case 0x11:
    return "SInt32";
  case 0x12:
    return "SInt64";
  default:
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_2c,3,"google/protobuf/compiler/cpp/cpp_helpers.cc",0xff);
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<(aLStack_2c,"Can\'t get here.");
    google::protobuf::internal::LogFinisher::operator=(aLStack_30,pLVar1);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_2c);
    return "";
  }
}
