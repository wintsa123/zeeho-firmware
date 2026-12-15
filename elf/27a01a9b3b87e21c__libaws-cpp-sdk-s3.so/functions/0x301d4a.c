// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>
// 地址：0x301d4a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::LifecycleRule,
   Aws::S3::Model::LifecycleRule>(Aws::S3::Model::LifecycleRule*, Aws::S3::Model::LifecycleRule&&)
    */

void std::_Construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>
               (LifecycleRule *param_1,LifecycleRule *param_2)

{
  LifecycleRule *pLVar1;
  LifecycleRule *this;

  pLVar1 = forward<Aws::S3::Model::LifecycleRule>((type *)param_2);
  this = operator_new(0x160,param_1);
  Aws::S3::Model::LifecycleRule::LifecycleRule(this,pLVar1);
  return;
}
