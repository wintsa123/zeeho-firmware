// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::RoutingRule>
// 地址：0x1b4df0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RoutingRule * std::forward<Aws::S3::Model::RoutingRule>(type *param_1)

{
  RoutingRule *pRVar1;

  pRVar1 = forward<Aws::S3::Model::RoutingRule>(param_1);
  return pRVar1;
}
