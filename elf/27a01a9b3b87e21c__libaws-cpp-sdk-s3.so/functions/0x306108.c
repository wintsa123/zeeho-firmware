// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x306108
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>::shared_ptr(std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>
   const&) */

shared_ptr<Aws::S3::S3ExpressIdentityProvider> * __thiscall
std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>::shared_ptr
          (shared_ptr<Aws::S3::S3ExpressIdentityProvider> *this,shared_ptr *param_1)

{
  __shared_ptr<Aws::S3::S3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::S3::S3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
