// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::ServerSideEncryptionRule>
// 地址：0x2efbba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::ServerSideEncryptionRule>::destroy<Aws::S3::Model::ServerSideEncryptionRule>(Aws::S3::Model::ServerSideEncryptionRule*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ServerSideEncryptionRule>::
destroy<Aws::S3::Model::ServerSideEncryptionRule>
          (new_allocator<Aws::S3::Model::ServerSideEncryptionRule> *this,
          ServerSideEncryptionRule *param_1)

{
  Aws::S3::Model::ServerSideEncryptionRule::~ServerSideEncryptionRule(param_1);
  return;
}
