// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::DefaultS3ExpressIdentityProvider>
// 地址：0x30dda6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::destroy<Aws::S3::DefaultS3ExpressIdentityProvider>(Aws::S3::DefaultS3ExpressIdentityProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::
destroy<Aws::S3::DefaultS3ExpressIdentityProvider>
          (new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider> *this,
          DefaultS3ExpressIdentityProvider *param_1)

{
  (**(code **)(*(int *)param_1 + 4))(param_1);
  return;
}
