// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::S3::DefaultS3ExpressIdentityProvider>
// 地址：0x1b39a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::
destroy<Aws::S3::DefaultS3ExpressIdentityProvider>
          (new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider> *this,
          DefaultS3ExpressIdentityProvider *param_1)

{
  destroy<Aws::S3::DefaultS3ExpressIdentityProvider>(this,param_1);
  return;
}
