// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Client::S3ErrorMarshaller>>
// 地址：0x2ecaf4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::S3ErrorMarshaller>::shared_ptr<std::allocator<Aws::Client::S3ErrorMarshaller>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Client::S3ErrorMarshaller>
   >) */

shared_ptr<Aws::Client::S3ErrorMarshaller> * __thiscall
std::shared_ptr<Aws::Client::S3ErrorMarshaller>::
shared_ptr<std::allocator<Aws::Client::S3ErrorMarshaller>>
          (shared_ptr<Aws::Client::S3ErrorMarshaller> *this,undefined4 param_2)

{
  __shared_ptr<Aws::Client::S3ErrorMarshaller,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Client::S3ErrorMarshaller>>
            ((__shared_ptr<Aws::Client::S3ErrorMarshaller,(__gnu_cxx::_Lock_policy)2> *)this,param_2
            );
  return this;
}
