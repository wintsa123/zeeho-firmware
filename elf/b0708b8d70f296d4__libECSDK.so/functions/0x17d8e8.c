// 功能：构造 StreamWriterBuilder 对象。
// 名称：StreamWriterBuilder
// 地址：0x17d8e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StreamWriterBuilder::StreamWriterBuilder() */

StreamWriterBuilder * __thiscall
Json::StreamWriterBuilder::StreamWriterBuilder(StreamWriterBuilder *this)

{
  *(undefined ***)this = &PTR__StreamWriterBuilder_00322914;
  Value::Value((Value *)(this + 8),0);
  setDefaults((Value *)(this + 8));
  return this;
}
