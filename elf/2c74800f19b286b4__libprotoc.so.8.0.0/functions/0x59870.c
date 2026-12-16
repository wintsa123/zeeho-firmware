// 功能：实现 BoxedPrimitiveTypeName：处理相关业务逻辑；调用 google::protobuf::compiler::java::BoxedPrimitiveTypeName、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage，使用字符串 "java.lang.Integer"，按多分支选择处理路径，返回处理结果。
// 名称：BoxedPrimitiveTypeName
// 地址：0x59870
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::BoxedPrimitiveTypeName(google::protobuf::compiler::java::JavaType)
    */

char * google::protobuf::compiler::java::BoxedPrimitiveTypeName(undefined4 param_1)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [36];

  switch(param_1) {
  case 0:
    return "java.lang.Integer";
  case 1:
    return "java.lang.Long";
  case 2:
    return "java.lang.Float";
  case 3:
    return "java.lang.Double";
  case 4:
    return "java.lang.Boolean";
  case 5:
    return "java.lang.String";
  case 6:
    return "com.google.protobuf.ByteString";
  case 7:
  case 8:
    return (char *)0x0;
  default:
    google::protobuf::internal::LogMessage::LogMessage(aLStack_2c,3,0x7fff8,0x10f);
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<(aLStack_2c,"Can\'t get here.");
    google::protobuf::internal::LogFinisher::operator=(aLStack_30,pLVar1);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_2c);
    return (char *)0x0;
  }
}
