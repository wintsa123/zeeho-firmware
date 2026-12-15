// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion>
// 地址：0x1b19c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ObjectVersion>::
construct<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion>
          (new_allocator<Aws::S3::Model::ObjectVersion> *this,ObjectVersion *param_1,
          ObjectVersion *param_2)

{
  construct<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion>(this,param_1,param_2);
  return;
}
