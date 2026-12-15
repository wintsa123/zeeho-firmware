// 功能：析构 XmlErrorMarshaller 对象。
// 名称：~XmlErrorMarshaller
// 地址：0x3e339c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::XmlErrorMarshaller::~XmlErrorMarshaller() */

XmlErrorMarshaller * __thiscall
Aws::Client::XmlErrorMarshaller::~XmlErrorMarshaller(XmlErrorMarshaller *this)

{
  *(undefined ***)this = &PTR__XmlErrorMarshaller_0065ef48;
  AWSErrorMarshaller::~AWSErrorMarshaller((AWSErrorMarshaller *)this);
  return this;
}
