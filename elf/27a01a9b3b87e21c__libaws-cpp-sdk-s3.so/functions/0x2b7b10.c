// 功能：构造 AmazonSerializableWebServiceRequest 对象。
// 名称：AmazonSerializableWebServiceRequest
// 地址：0x2b7b10
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonSerializableWebServiceRequest::AmazonSerializableWebServiceRequest(Aws::AmazonSerializableWebServiceRequest
   const&) */

AmazonSerializableWebServiceRequest * __thiscall
Aws::AmazonSerializableWebServiceRequest::AmazonSerializableWebServiceRequest
          (AmazonSerializableWebServiceRequest *this,AmazonSerializableWebServiceRequest *param_1)

{
  AmazonWebServiceRequest::AmazonWebServiceRequest
            ((AmazonWebServiceRequest *)this,(AmazonWebServiceRequest *)param_1);
  *(code **)this = std::ostream::operator<<;
  return this;
}
