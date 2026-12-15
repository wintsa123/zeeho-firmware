// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::Tiering,Aws::S3::Model::Tiering>
// 地址：0x1be678
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Tiering>::
construct<Aws::S3::Model::Tiering,Aws::S3::Model::Tiering>
          (new_allocator<Aws::S3::Model::Tiering> *this,Tiering *param_1,Tiering *param_2)

{
  construct<Aws::S3::Model::Tiering,Aws::S3::Model::Tiering>(this,param_1,param_2);
  return;
}
