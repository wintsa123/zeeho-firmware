// 功能：实现 MergeFromString：复制、移动或整理数据；调用 google::protobuf::TextFormat::MergeFromString、Parser::Parser、Parser::MergeFromString、Parser::~Parser，返回处理结果。
// 名称：MergeFromString
// 地址：0x8db00
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::MergeFromString(std::__cxx11::string const&,
   google::protobuf::Message*) */

undefined4 google::protobuf::TextFormat::MergeFromString(string *param_1,Message *param_2)

{
  undefined4 uVar1;
  Parser aPStack_20 [16];

  Parser::Parser(aPStack_20);
  uVar1 = Parser::MergeFromString(aPStack_20,param_1,param_2);
  Parser::~Parser(aPStack_20);
  return uVar1;
}
