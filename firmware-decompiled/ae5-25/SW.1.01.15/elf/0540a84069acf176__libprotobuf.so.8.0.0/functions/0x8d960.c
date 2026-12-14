// 功能：实现 Merge：复制、移动或整理数据；调用 google::protobuf::TextFormat::Parser::Merge、io::Tokenizer::Tokenizer、io::Tokenizer::Next、MergeUsingImpl、io::Tokenizer::~Tokenizer，操作全局量 PTR__ParserErrorCollector_000bfbd0，读写参数对象字段，返回处理结果。
// 名称：Merge
// 地址：0x8d960
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::Merge(google::protobuf::io::ZeroCopyInputStream*,
   google::protobuf::Message*) */

undefined4 __thiscall
google::protobuf::TextFormat::Parser::Merge
          (Parser *this,ZeroCopyInputStream *param_1,Message *param_2)

{
  Parser PVar1;
  undefined4 uVar2;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined **local_c0;
  ParserImpl *local_bc;
  Tokenizer aTStack_b8 [124];
  undefined1 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  Parser local_2c;
  undefined1 local_2b;

  (**(code **)(*(int *)param_2 + 0x4c))((ParserImpl *)&local_cc,param_2);
  uVar2 = local_cc;
  local_cc = *(undefined4 *)this;
  uStack_c8 = *(undefined4 *)(this + 4);
  local_c4 = *(undefined4 *)(this + 8);
  PVar1 = this[0xd];
  local_c0 = &PTR__ParserErrorCollector_000bfbd0;
  local_bc = (ParserImpl *)&local_cc;
  io::Tokenizer::Tokenizer(aTStack_b8,param_1,(ErrorCollector *)&local_c0);
  local_34 = uVar2;
  local_30 = 0;
  local_2b = 0;
  local_3c = 1;
  local_38 = 1;
  local_2c = PVar1;
  io::Tokenizer::Next(aTStack_b8);
  uVar2 = MergeUsingImpl(this,param_1,param_2,(ParserImpl *)&local_cc);
  io::Tokenizer::~Tokenizer(aTStack_b8);
  local_c0 = &PTR__ParserErrorCollector_000bfbd0;
  io::ErrorCollector::~ErrorCollector((ErrorCollector *)&local_c0);
  return uVar2;
}
