// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::Grant,Aws::S3::Model::Grant>
// 地址：0x301708
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::Grant, Aws::S3::Model::Grant>(Aws::S3::Model::Grant*,
   Aws::S3::Model::Grant&&) */

void std::_Construct<Aws::S3::Model::Grant,Aws::S3::Model::Grant>(Grant *param_1,Grant *param_2)

{
  Grant *pGVar1;
  Grant *this;

  pGVar1 = forward<Aws::S3::Model::Grant>((type *)param_2);
  this = operator_new(0x84,param_1);
  Aws::S3::Model::Grant::Grant(this,pGVar1);
  return;
}
