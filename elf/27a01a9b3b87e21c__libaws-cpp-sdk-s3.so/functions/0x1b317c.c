// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::S3::Model::Transition>
// 地址：0x1b317c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<Aws::S3::Model::Transition>::destroy<Aws::S3::Model::Transition>
               (Transition *param_1)

{
  destroy<Aws::S3::Model::Transition>(param_1);
  return;
}
