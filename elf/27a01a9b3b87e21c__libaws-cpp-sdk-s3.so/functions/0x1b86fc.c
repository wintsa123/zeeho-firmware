// 功能：通过过程链接表转发对 std::_Sp_counted_ptr_inplace::_Impl::_M_alloc 的调用。
// 名称：_M_alloc
// 地址：0x1b86fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,std::allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  _M_alloc(this);
  return;
}
