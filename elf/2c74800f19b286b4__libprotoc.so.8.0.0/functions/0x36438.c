// 功能：实现 ListParsedFiles：处理相关业务逻辑；调用 google::protobuf::compiler::GeneratorContext::ListParsedFiles、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/compiler/code_generator.cc"，返回处理结果。
// 名称：ListParsedFiles
// 地址：0x36438
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::GeneratorContext::ListParsedFiles(std::vector<google::protobuf::FileDescriptor
   const*, std::allocator<google::protobuf::FileDescriptor const*> >*) */

void google::protobuf::compiler::GeneratorContext::ListParsedFiles(vector *param_1)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [36];

  google::protobuf::internal::LogMessage::LogMessage
            (aLStack_2c,3,"google/protobuf/compiler/code_generator.cc",0x37);
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<
                     (aLStack_2c,"This GeneratorContext does not support ListParsedFiles");
  google::protobuf::internal::LogFinisher::operator=(aLStack_30,pLVar1);
  google::protobuf::internal::LogMessage::~LogMessage(aLStack_2c);
  return;
}
