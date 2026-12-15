// 功能：析构 S3Request 对象。
// 名称：~S3Request
// 地址：0x34d2c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Request::~S3Request() */

S3Request * __thiscall Aws::S3::S3Request::~S3Request(S3Request *this)

{
  *(code **)this = std::ostream::operator<<;
  AmazonWebServiceRequest::~AmazonWebServiceRequest((AmazonWebServiceRequest *)this);
  return this;
}
