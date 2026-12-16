// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
// 地址：0x30dd78
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity> >::destroy<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity> >(Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>*) */

void __thiscall
__gnu_cxx::
new_allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
destroy<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
          (new_allocator<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
           *this,ConcurrentCache *param_1)

{
  Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::~ConcurrentCache
            ((ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *)param_1);
  return;
}
