// 功能：实现 _M_alloc：初始化、分配或创建对象并建立所需关联；调用 Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult, Aws::S3::S3Error>、_Impl::_M_alloc、Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>、_S_get。
// 名称：_M_alloc
// 地址：0x30d85c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()>,
   std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()> >, (__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc() */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<0,std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>,true>
          ::_S_get((_Sp_ebo_helper *)this);
  return uVar1;
}
