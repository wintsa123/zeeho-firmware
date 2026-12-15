// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
// 地址：0x302380
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::RoutingRule,
   Aws::S3::Model::RoutingRule>(Aws::S3::Model::RoutingRule*, Aws::S3::Model::RoutingRule&&) */

void std::_Construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
               (RoutingRule *param_1,RoutingRule *param_2)

{
  RoutingRule *pRVar1;
  RoutingRule *this;

  pRVar1 = forward<Aws::S3::Model::RoutingRule>((type *)param_2);
  this = operator_new(0xb8,param_1);
  Aws::S3::Model::RoutingRule::RoutingRule(this,pRVar1);
  return;
}
