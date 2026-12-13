// 功能：功能未能确认；可见对 Parser::Parser、Parser::ParseFieldValueFromString 的调用。
// 名称：ParseFieldValueFromString
// 地址：0x8dc7c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::ParseFieldValueFromString(std::__cxx11::string const&,
   google::protobuf::FieldDescriptor const*, google::protobuf::Message*) */

undefined4
google::protobuf::TextFormat::ParseFieldValueFromString
          (string *param_1,FieldDescriptor *param_2,Message *param_3)

{
  undefined4 uVar1;
  Parser aPStack_28 [20];

  Parser::Parser(aPStack_28);
  uVar1 = Parser::ParseFieldValueFromString(aPStack_28,param_1,param_2,param_3);
  Parser::~Parser(aPStack_28);
  return uVar1;
}
