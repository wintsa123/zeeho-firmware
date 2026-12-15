// 功能：析构 ParserErrorCollector 对象。
// 名称：~ParserErrorCollector
// 地址：0x8e004
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParserImpl::ParserErrorCollector::~ParserErrorCollector()
    */

ParserErrorCollector * __thiscall
google::protobuf::TextFormat::Parser::ParserImpl::ParserErrorCollector::~ParserErrorCollector
          (ParserErrorCollector *this)

{
  *(undefined ***)this = &PTR__ParserErrorCollector_000bfbd0;
  io::ErrorCollector::~ErrorCollector((ErrorCollector *)this);
  operator_delete(this,8);
  return this;
}
