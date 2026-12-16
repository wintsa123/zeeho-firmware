// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::Error,Aws::S3::Model::Error>
// 地址：0x301648
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::Error, Aws::S3::Model::Error>(Aws::S3::Model::Error*,
   Aws::S3::Model::Error&&) */

void std::_Construct<Aws::S3::Model::Error,Aws::S3::Model::Error>(Error *param_1,Error *param_2)

{
  Error *pEVar1;
  Error *this;

  pEVar1 = forward<Aws::S3::Model::Error>((type *)param_2);
  this = operator_new(0x70,param_1);
  Aws::S3::Model::Error::Error(this,pEVar1);
  return;
}
