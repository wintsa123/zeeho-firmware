// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::new_allocator 的调用。
// 名称：new_allocator
// 地址：0x1c14e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     new_allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
     ::new_allocator(new_allocator *param_1)

{
  new_allocator(param_1);
  return;
}
