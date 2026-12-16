// 功能：构造 AmazonStreamingWebServiceRequest 对象。
// 名称：AmazonStreamingWebServiceRequest
// 地址：0x2b9d20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonStreamingWebServiceRequest::AmazonStreamingWebServiceRequest(Aws::AmazonStreamingWebServiceRequest
   const&) */

AmazonStreamingWebServiceRequest * __thiscall
Aws::AmazonStreamingWebServiceRequest::AmazonStreamingWebServiceRequest
          (AmazonStreamingWebServiceRequest *this,AmazonStreamingWebServiceRequest *param_1)

{
  AmazonWebServiceRequest::AmazonWebServiceRequest
            ((AmazonWebServiceRequest *)this,(AmazonWebServiceRequest *)param_1);
  *(undefined **)this = &__cxxabiv1::__class_type_info::vtable;
  std::shared_ptr<std::iostream>::shared_ptr
            ((shared_ptr<std::iostream> *)(this + 0x84),param_1 + 0x84);
  std::__cxx11::string::string((string *)(this + 0x8c),(string *)(param_1 + 0x8c));
  return this;
}
