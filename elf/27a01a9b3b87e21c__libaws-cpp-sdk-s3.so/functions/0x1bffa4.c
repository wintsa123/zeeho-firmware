// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::S3::Model::LifecycleRule>
// 地址：0x1bffa4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::LifecycleRule>::destroy<Aws::S3::Model::LifecycleRule>
          (new_allocator<Aws::S3::Model::LifecycleRule> *this,LifecycleRule *param_1)

{
  destroy<Aws::S3::Model::LifecycleRule>(this,param_1);
  return;
}
