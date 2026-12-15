// 功能：构造 AmazonStreamingWebServiceRequest 对象。
// 名称：AmazonStreamingWebServiceRequest
// 地址：0x36834
// 组件：libvehiclesignalmodule.so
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
  std::__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *)(this + 0x84),
             (__shared_ptr *)(param_1 + 0x84));
  std::__cxx11::string::string((string *)(this + 0x8c),(string *)(param_1 + 0x8c));
  return this;
}
