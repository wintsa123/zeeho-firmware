// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::Rule,Aws::S3::Model::Rule>
// 地址：0x1b2eb8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::Rule>::construct<Aws::S3::Model::Rule,Aws::S3::Model::Rule>
          (new_allocator<Aws::S3::Model::Rule> *this,Rule *param_1,Rule *param_2)

{
  construct<Aws::S3::Model::Rule,Aws::S3::Model::Rule>(this,param_1,param_2);
  return;
}
