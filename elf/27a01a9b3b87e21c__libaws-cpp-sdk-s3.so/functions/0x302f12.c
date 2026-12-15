// 功能：__aligned_buffer：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x302f12
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__aligned_buffer<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity> >::_M_ptr() */

undefined4 __thiscall
__gnu_cxx::
__aligned_buffer<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
_M_ptr(__aligned_buffer<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
       *this)

{
  undefined4 uVar1;

  uVar1 = _M_addr(this);
  return uVar1;
}
