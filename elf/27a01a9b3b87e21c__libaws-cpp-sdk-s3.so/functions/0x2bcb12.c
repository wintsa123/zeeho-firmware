// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x2bcb12
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>
   >::shared_ptr(std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity> >&&) */

shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>> *
__thiscall
std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
shared_ptr(shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
           *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>&>
                     (param_1);
  __shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2>
  ::__shared_ptr((__shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,(__gnu_cxx::_Lock_policy)2>
                  *)this,(__shared_ptr *)ptVar1);
  return this;
}
