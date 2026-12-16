// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Endpoint::S3EndpointProvider>
// 地址：0x30dc58
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Endpoint::S3EndpointProvider>::destroy<Aws::S3::Endpoint::S3EndpointProvider>(Aws::S3::Endpoint::S3EndpointProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Endpoint::S3EndpointProvider>::
destroy<Aws::S3::Endpoint::S3EndpointProvider>
          (new_allocator<Aws::S3::Endpoint::S3EndpointProvider> *this,S3EndpointProvider *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
