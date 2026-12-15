// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>
// 地址：0x1affd8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::CORSRule>::
construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>
          (new_allocator<Aws::S3::Model::CORSRule> *this,CORSRule *param_1,CORSRule *param_2)

{
  construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>(this,param_1,param_2);
  return;
}
