// 功能：实现 ParseFromString：解析输入并执行相应处理流程；调用 google::protobuf::TextFormat::ParseFromString、Parser::Parser、Parser::ParseFromString、Parser::~Parser，返回处理结果。
// 名称：ParseFromString
// 地址：0x8da90
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::ParseFromString(std::__cxx11::string const&,
   google::protobuf::Message*) */

undefined4 google::protobuf::TextFormat::ParseFromString(string *param_1,Message *param_2)

{
  undefined4 uVar1;
  Parser aPStack_20 [16];

  Parser::Parser(aPStack_20);
  uVar1 = Parser::ParseFromString(aPStack_20,param_1,param_2);
  Parser::~Parser(aPStack_20);
  return uVar1;
}
