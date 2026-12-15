// 功能：析构 StreamWriterBuilder 对象。
// 名称：~StreamWriterBuilder
// 地址：0x17d780
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StreamWriterBuilder::~StreamWriterBuilder() */

StreamWriterBuilder * __thiscall
Json::StreamWriterBuilder::~StreamWriterBuilder(StreamWriterBuilder *this)

{
  *(undefined ***)this = &PTR__StreamWriterBuilder_00322914;
  Value::~Value((Value *)(this + 8));
  StreamWriter::Factory::~Factory((Factory *)this);
  return this;
}
