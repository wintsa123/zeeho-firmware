// 功能：构造 S3ErrorMarshaller 对象。
// 名称：S3ErrorMarshaller
// 地址：0x2b6cec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::S3ErrorMarshaller::S3ErrorMarshaller() */

S3ErrorMarshaller * __thiscall
Aws::Client::S3ErrorMarshaller::S3ErrorMarshaller(S3ErrorMarshaller *this)

{
  XmlErrorMarshaller::XmlErrorMarshaller((XmlErrorMarshaller *)this);
  *(undefined ***)this = &PTR__S3ErrorMarshaller_00344aec;
  return this;
}
