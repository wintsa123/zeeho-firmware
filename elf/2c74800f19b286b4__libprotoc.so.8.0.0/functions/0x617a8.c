// 功能：实现 GenerateHashCode：处理相关业务逻辑；调用 google::protobuf::compiler::java::PrimitiveFieldGenerator::GenerateHashCode、google::protobuf::io::Printer::Print、GetJavaType、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessa…
// 名称：GenerateHashCode
// 地址：0x617a8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::PrimitiveFieldGenerator::GenerateHashCode(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::java::PrimitiveFieldGenerator::GenerateHashCode
          (PrimitiveFieldGenerator *this,Printer *param_1)

{
  undefined4 uVar1;
  LogMessage *pLVar2;
  PrimitiveFieldGenerator *pPVar3;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  pPVar3 = this + 8;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar3);
  uVar1 = GetJavaType(*(FieldDescriptor **)(this + 4));
  switch(uVar1) {
  case 0:
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar3);
    return;
  case 1:
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar3);
    return;
  case 2:
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar3);
    return;
  case 3:
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar3);
    return;
  case 4:
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar3);
    return;
  case 5:
  case 6:
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pPVar3);
    break;
  default:
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/compiler/java/java_primitive_field.cc",0x1d3);
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<(aLStack_34,"Can\'t get here.");
    google::protobuf::internal::LogFinisher::operator=(aLStack_38,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_34);
  }
  return;
}
