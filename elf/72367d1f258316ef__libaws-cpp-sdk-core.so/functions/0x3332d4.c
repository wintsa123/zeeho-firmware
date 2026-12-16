// 功能：构造 JsonErrorMarshaller 对象。
// 名称：JsonErrorMarshaller
// 地址：0x3332d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::JsonErrorMarshaller::JsonErrorMarshaller() */

JsonErrorMarshaller * __thiscall
Aws::Client::JsonErrorMarshaller::JsonErrorMarshaller(JsonErrorMarshaller *this)

{
  AWSErrorMarshaller::AWSErrorMarshaller((AWSErrorMarshaller *)this);
  *(undefined ***)this = &PTR__JsonErrorMarshaller_0065ef6c;
  return this;
}
