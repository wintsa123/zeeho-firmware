// 功能：实现 GenerateEqualsCode：处理相关业务逻辑；调用 google::protobuf::compiler::java::PrimitiveFieldGenerator::GenerateEqualsCode、GetJavaType、google::protobuf::io::Printer::Print、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogM…
// 名称：GenerateEqualsCode
// 地址：0x616f4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::PrimitiveFieldGenerator::GenerateEqualsCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::PrimitiveFieldGenerator::GenerateEqualsCode
          (PrimitiveFieldGenerator *this,Printer *param_1)

{
  undefined4 uVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [40];

  uVar1 = GetJavaType(*(FieldDescriptor **)(this + 4));
  switch(uVar1) {
  case 0:
  case 1:
  case 4:
    google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
    break;
  case 2:
    google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
    return;
  case 3:
    google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
    return;
  case 5:
  case 6:
    google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
    return;
  default:
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/compiler/java/java_primitive_field.cc",0x1a5);
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<(aLStack_34,"Can\'t get here.");
    google::protobuf::internal::LogFinisher::operator=(aLStack_38,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_34);
  }
  return;
}
