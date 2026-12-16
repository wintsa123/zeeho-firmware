// 功能：析构 AggregateOptionFinder 对象。
// 名称：~AggregateOptionFinder
// 地址：0x6d39c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::OptionInterpreter::AggregateOptionFinder::~AggregateOptionFinder()
    */

AggregateOptionFinder * __thiscall
google::protobuf::DescriptorBuilder::OptionInterpreter::AggregateOptionFinder::
~AggregateOptionFinder(AggregateOptionFinder *this)

{
  *(undefined ***)this = &PTR__AggregateOptionFinder_000beeec;
  TextFormat::Finder::~Finder((Finder *)this);
  operator_delete(this,8);
  return this;
}
