// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<Aws::S3::Model::ReplicationRule*>
// 地址：0x1b8150
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ReplicationRule*>
               (ReplicationRule *param_1,ReplicationRule *param_2)

{
  __destroy<Aws::S3::Model::ReplicationRule*>(param_1,param_2);
  return;
}
