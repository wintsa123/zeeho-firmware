// 功能：构造 new_allocator 对象。
// 名称：new_allocator
// 地址：0x302eb8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>
   >::new_allocator(__gnu_cxx::new_allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity> > const&) */

new_allocator *
__gnu_cxx::
new_allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
new_allocator(new_allocator *param_1)

{
  return param_1;
}
