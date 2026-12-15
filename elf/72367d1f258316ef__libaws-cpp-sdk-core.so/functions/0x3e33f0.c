// 功能：析构 JsonErrorMarshaller 对象。
// 名称：~JsonErrorMarshaller
// 地址：0x3e33f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::JsonErrorMarshaller::~JsonErrorMarshaller() */

JsonErrorMarshaller * __thiscall
Aws::Client::JsonErrorMarshaller::~JsonErrorMarshaller(JsonErrorMarshaller *this)

{
  *(undefined ***)this = &PTR__JsonErrorMarshaller_0065ef6c;
  AWSErrorMarshaller::~AWSErrorMarshaller((AWSErrorMarshaller *)this);
  return this;
}
