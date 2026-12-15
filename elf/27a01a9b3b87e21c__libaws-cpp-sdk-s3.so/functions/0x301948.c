// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>
// 地址：0x301948
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::CORSRule,
   Aws::S3::Model::CORSRule>(Aws::S3::Model::CORSRule*, Aws::S3::Model::CORSRule&&) */

void std::_Construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>
               (CORSRule *param_1,CORSRule *param_2)

{
  CORSRule *pCVar1;
  CORSRule *this;

  pCVar1 = forward<Aws::S3::Model::CORSRule>((type *)param_2);
  this = operator_new(100,param_1);
  Aws::S3::Model::CORSRule::CORSRule(this,pCVar1);
  return;
}
