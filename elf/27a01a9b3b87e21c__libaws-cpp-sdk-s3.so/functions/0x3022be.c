// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule>
// 地址：0x3022be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::ReplicationRule,
   Aws::S3::Model::ReplicationRule>(Aws::S3::Model::ReplicationRule*,
   Aws::S3::Model::ReplicationRule&&) */

void std::_Construct<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule>
               (ReplicationRule *param_1,ReplicationRule *param_2)

{
  ReplicationRule *pRVar1;
  ReplicationRule *this;

  pRVar1 = forward<Aws::S3::Model::ReplicationRule>((type *)param_2);
  this = operator_new(0x18c,param_1);
  Aws::S3::Model::ReplicationRule::ReplicationRule(this,pRVar1);
  return;
}
