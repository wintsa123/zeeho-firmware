// 功能：析构 AmazonStreamingWebServiceRequest 对象。
// 名称：~AmazonStreamingWebServiceRequest
// 地址：0x3144fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonStreamingWebServiceRequest::~AmazonStreamingWebServiceRequest() */

AmazonStreamingWebServiceRequest * __thiscall
Aws::AmazonStreamingWebServiceRequest::~AmazonStreamingWebServiceRequest
          (AmazonStreamingWebServiceRequest *this)

{
  *(undefined **)this = &DAT_0065ced0;
  std::__cxx11::string::~string((string *)(this + 0x8c));
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)(this + 0x84));
  AmazonWebServiceRequest::~AmazonWebServiceRequest((AmazonWebServiceRequest *)this);
  return this;
}
