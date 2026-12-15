// 功能：构造 AmazonStreamingWebServiceRequest 对象。
// 名称：AmazonStreamingWebServiceRequest
// 地址：0x2b1974
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonStreamingWebServiceRequest::AmazonStreamingWebServiceRequest() */

AmazonStreamingWebServiceRequest * __thiscall
Aws::AmazonStreamingWebServiceRequest::AmazonStreamingWebServiceRequest
          (AmazonStreamingWebServiceRequest *this)

{
  char *pcVar1;
  allocator aaStack_14 [4];

  Aws::AmazonWebServiceRequest::AmazonWebServiceRequest((AmazonWebServiceRequest *)this);
  *(undefined **)this = &__cxxabiv1::__class_type_info::vtable;
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)(this + 0x84));
  pcVar1 = DAT_0034e580;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0x8c),pcVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
