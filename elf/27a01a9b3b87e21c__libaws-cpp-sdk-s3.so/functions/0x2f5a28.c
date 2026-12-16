// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>
// 地址：0x2f5a28
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::S3::Endpoint::S3EndpointProvider,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::S3::Endpoint::S3EndpointProvider>
   >) */

__shared_ptr<Aws::S3::Endpoint::S3EndpointProvider,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::S3::Endpoint::S3EndpointProvider,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>
          (__shared_ptr<Aws::S3::Endpoint::S3EndpointProvider,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>
            (this + 4,this,param_2);
  _M_enable_shared_from_this_with<Aws::S3::Endpoint::S3EndpointProvider,Aws::S3::Endpoint::S3EndpointProvider>
            ((S3EndpointProvider *)this);
  return this;
}
