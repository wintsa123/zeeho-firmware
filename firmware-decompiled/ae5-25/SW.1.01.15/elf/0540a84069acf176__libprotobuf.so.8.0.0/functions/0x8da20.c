// 功能：实现 Merge：复制、移动或整理数据；调用 google::protobuf::TextFormat::Merge、Parser::Parser、Parser::Merge、Parser::~Parser，返回处理结果。
// 名称：Merge
// 地址：0x8da20
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Merge(google::protobuf::io::ZeroCopyInputStream*,
   google::protobuf::Message*) */

undefined4 google::protobuf::TextFormat::Merge(ZeroCopyInputStream *param_1,Message *param_2)

{
  undefined4 uVar1;
  Parser aPStack_20 [16];

  Parser::Parser(aPStack_20);
  uVar1 = Parser::Merge(aPStack_20,param_1,param_2);
  Parser::~Parser(aPStack_20);
  return uVar1;
}
