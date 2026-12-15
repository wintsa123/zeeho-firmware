// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x2b76fa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider>::~shared_ptr() */

shared_ptr<Aws::S3::Endpoint::S3EndpointProvider> * __thiscall
std::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider>::~shared_ptr
          (shared_ptr<Aws::S3::Endpoint::S3EndpointProvider> *this)

{
  __shared_ptr<Aws::S3::Endpoint::S3EndpointProvider,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<Aws::S3::Endpoint::S3EndpointProvider,(__gnu_cxx::_Lock_policy)2> *)this)
  ;
  return this;
}
