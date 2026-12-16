// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x2b000e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>::~shared_ptr() */

shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider> * __thiscall
std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>::~shared_ptr
          (shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider> *this)

{
  __shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2> *)
             this);
  return this;
}
