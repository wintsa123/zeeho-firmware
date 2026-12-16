// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::QueueConfiguration>
// 地址：0x2f0d92
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::QueueConfiguration>::destroy<Aws::S3::Model::QueueConfiguration>(Aws::S3::Model::QueueConfiguration*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::QueueConfiguration>::
destroy<Aws::S3::Model::QueueConfiguration>
          (new_allocator<Aws::S3::Model::QueueConfiguration> *this,QueueConfiguration *param_1)

{
  Aws::S3::Model::QueueConfiguration::~QueueConfiguration(param_1);
  return;
}
