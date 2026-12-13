// 功能：析构 OptionInterpreter 对象。
// 名称：~OptionInterpreter
// 地址：0x67e90
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::OptionInterpreter::~OptionInterpreter() */

OptionInterpreter * __thiscall
google::protobuf::DescriptorBuilder::OptionInterpreter::~OptionInterpreter(OptionInterpreter *this)

{
  DynamicMessageFactory::~DynamicMessageFactory((DynamicMessageFactory *)(this + 0xc));
  return this;
}
