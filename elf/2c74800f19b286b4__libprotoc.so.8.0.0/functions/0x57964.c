// 功能：实现 GenerateParsingCodeFromPacked：处理相关业务逻辑；调用 google::protobuf::compiler::java::FieldGenerator::GenerateParsingCodeFromPacked、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/compil…
// 名称：GenerateParsingCodeFromPacked
// 地址：0x57964
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::FieldGenerator::GenerateParsingCodeFromPacked(google::protobuf::io::Printer*)
   const */

void google::protobuf::compiler::java::FieldGenerator::GenerateParsingCodeFromPacked
               (Printer *param_1)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [36];

  google::protobuf::internal::LogMessage::LogMessage
            (aLStack_2c,3,"google/protobuf/compiler/java/java_field.cc",0x38);
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<
                     (aLStack_2c,"GenerateParsingCodeFromPacked() ");
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<
                     (pLVar1,"called on field generator that does not support packing.");
  google::protobuf::internal::LogFinisher::operator=(aLStack_30,pLVar1);
  google::protobuf::internal::LogMessage::~LogMessage(aLStack_2c);
  return;
}
