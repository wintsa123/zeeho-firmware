// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,std::allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>,(__gnu_cxx::_Lock_policy)2>>>
// 地址：0x1c511c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

allocator *
std::
__addressof<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,std::allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>,(__gnu_cxx::_Lock_policy)2>>>
          (allocator *param_1)

{
  allocator *paVar1;

  paVar1 = __addressof<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,std::allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>,(__gnu_cxx::_Lock_policy)2>>>
                     (param_1);
  return paVar1;
}
