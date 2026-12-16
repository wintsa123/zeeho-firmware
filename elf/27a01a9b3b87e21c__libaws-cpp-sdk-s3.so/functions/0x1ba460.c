// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::Error,Aws::S3::Model::Error>
// 地址：0x1ba460
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Error>::
construct<Aws::S3::Model::Error,Aws::S3::Model::Error>
          (new_allocator<Aws::S3::Model::Error> *this,Error *param_1,Error *param_2)

{
  construct<Aws::S3::Model::Error,Aws::S3::Model::Error>(this,param_1,param_2);
  return;
}
