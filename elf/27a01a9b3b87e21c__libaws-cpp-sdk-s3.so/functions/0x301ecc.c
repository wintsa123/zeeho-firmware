// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule>
// 地址：0x301ecc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::FilterRule,
   Aws::S3::Model::FilterRule>(Aws::S3::Model::FilterRule*, Aws::S3::Model::FilterRule&&) */

void std::_Construct<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule>
               (FilterRule *param_1,FilterRule *param_2)

{
  FilterRule *pFVar1;
  FilterRule *this;

  pFVar1 = forward<Aws::S3::Model::FilterRule>((type *)param_2);
  this = operator_new(0x24,param_1);
  Aws::S3::Model::FilterRule::FilterRule(this,pFVar1);
  return;
}
