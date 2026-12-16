// 功能：构造 StreamWriterBuilder 对象。
// 名称：StreamWriterBuilder
// 地址：0x7a240
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StreamWriterBuilder::StreamWriterBuilder() */

StreamWriterBuilder * __thiscall
Json::StreamWriterBuilder::StreamWriterBuilder(StreamWriterBuilder *this)

{
  *(undefined ***)this = &PTR__StreamWriterBuilder_000a29c4;
  Value::Value((Value *)(this + 8),0);
  setDefaults((Value *)(this + 8));
  return this;
}
