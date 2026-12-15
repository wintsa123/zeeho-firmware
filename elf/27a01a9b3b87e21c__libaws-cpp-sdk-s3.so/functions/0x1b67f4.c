// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule>
// 地址：0x1b67f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ServerSideEncryptionRule>::
construct<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule>
          (new_allocator<Aws::S3::Model::ServerSideEncryptionRule> *this,
          ServerSideEncryptionRule *param_1,ServerSideEncryptionRule *param_2)

{
  construct<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule>
            (this,param_1,param_2);
  return;
}
