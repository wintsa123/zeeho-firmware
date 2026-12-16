// 功能：实现 Get：查询、读取或获取所需数据；调用 Threading::ReaderLockGuard::ReaderLockGuard、Threading::ReaderLockGuard::~ReaderLockGuard。
// 名称：Get
// 地址：0x2bcbfa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Get(std::__cxx11::string const&, Aws::S3::S3ExpressIdentity&) const
    */

undefined4 __thiscall
Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Get
          (ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *this,string *param_1,
          S3ExpressIdentity *param_2)

{
  undefined4 uVar1;
  ReaderLockGuard aRStack_18 [12];

  Threading::ReaderLockGuard::ReaderLockGuard(aRStack_18,(ReaderWriterLock *)(this + 0x20));
  uVar1 = Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Get
                    ((Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *)this,param_1,param_2)
  ;
  Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_18);
  return uVar1;
}
