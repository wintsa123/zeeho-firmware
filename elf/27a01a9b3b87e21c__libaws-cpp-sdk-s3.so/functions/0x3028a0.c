// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket>
// 地址：0x3028a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::Bucket, Aws::S3::Model::Bucket>(Aws::S3::Model::Bucket*,
   Aws::S3::Model::Bucket&&) */

void std::_Construct<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket>(Bucket *param_1,Bucket *param_2)

{
  Bucket *pBVar1;
  Bucket *this;

  pBVar1 = forward<Aws::S3::Model::Bucket>((type *)param_2);
  this = operator_new(0x38,param_1);
  Aws::S3::Model::Bucket::Bucket(this,pBVar1);
  return;
}
