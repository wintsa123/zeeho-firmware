// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x2b1f1c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>
   >::~shared_ptr() */

shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>> *
__thiscall
std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
~shared_ptr(shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
            *this)

{
  __shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2>
  ::~__shared_ptr((__shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2>
                   *)this);
  return this;
}
