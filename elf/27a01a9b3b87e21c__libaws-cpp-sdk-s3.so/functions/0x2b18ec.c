// 功能：构造 AmazonSerializableWebServiceRequest 对象。
// 名称：AmazonSerializableWebServiceRequest
// 地址：0x2b18ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonSerializableWebServiceRequest::AmazonSerializableWebServiceRequest() */

AmazonSerializableWebServiceRequest * __thiscall
Aws::AmazonSerializableWebServiceRequest::AmazonSerializableWebServiceRequest
          (AmazonSerializableWebServiceRequest *this)

{
  Aws::AmazonWebServiceRequest::AmazonWebServiceRequest((AmazonWebServiceRequest *)this);
  *(code **)this = std::ostream::operator<<;
  return this;
}
