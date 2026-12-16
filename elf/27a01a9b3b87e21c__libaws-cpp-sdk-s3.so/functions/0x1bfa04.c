// 功能：通过过程链接表转发对 std::_Construct 的调用。
// 名称：_Construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
// 地址：0x1bfa04
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
               (RoutingRule *param_1,RoutingRule *param_2)

{
  _Construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>(param_1,param_2);
  return;
}
