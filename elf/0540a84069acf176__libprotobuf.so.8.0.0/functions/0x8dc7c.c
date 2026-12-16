// 功能：实现 ParseFieldValueFromString：解析输入并执行相应处理流程；调用 google::protobuf::TextFormat::ParseFieldValueFromString、Parser::Parser、Parser::ParseFieldValueFromString、Parser::~Parser，返回处理结果。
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
