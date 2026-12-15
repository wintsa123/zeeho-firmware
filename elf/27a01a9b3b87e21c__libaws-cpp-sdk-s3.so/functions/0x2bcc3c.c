// 功能：实现 Put<Aws::S3::S3ExpressIdentity&>：设置、写入或发送数据；调用 Threading::WriterLockGuard::WriterLockGuard、std::forward<Aws::S3::S3ExpressIdentity&>、Threading::WriterLockGuard::~WriterLockGuard，读写参数对象字段。
// 名称：Put<Aws::S3::S3ExpressIdentity&>
// 地址：0x2bcc3c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Put<Aws::S3::S3ExpressIdentity&>(std::__cxx11::string const&,
   Aws::S3::S3ExpressIdentity&, std::chrono::duration<long long, std::ratio<1ll, 1000ll> >) */

void Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::
     Put<Aws::S3::S3ExpressIdentity&>
               (int param_1,undefined4 param_2,type *param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  S3ExpressIdentity *pSVar1;
  WriterLockGuard aWStack_14 [8];

  Threading::WriterLockGuard::WriterLockGuard(aWStack_14,(ReaderWriterLock *)(param_1 + 0x20));
  pSVar1 = std::forward<Aws::S3::S3ExpressIdentity&>(param_3);
  Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Put<Aws::S3::S3ExpressIdentity&>
            (param_1,param_2,pSVar1,param_6,param_5,param_6);
  Threading::WriterLockGuard::~WriterLockGuard(aWStack_14);
  return;
}
