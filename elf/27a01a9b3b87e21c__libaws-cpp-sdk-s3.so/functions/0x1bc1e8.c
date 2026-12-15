// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::RoutingRule*>,Aws::S3::Model::RoutingRule*>
// 地址：0x1bc1e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RoutingRule *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::RoutingRule*>,Aws::S3::Model::RoutingRule*>
          (void)

{
  RoutingRule *pRVar1;

  pRVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::RoutingRule*>,Aws::S3::Model::RoutingRule*>
                     ();
  return pRVar1;
}
