// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::ReplicationRule>
// 地址：0x1c718c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ReplicationRule * std::__addressof<Aws::S3::Model::ReplicationRule>(ReplicationRule *param_1)

{
  ReplicationRule *pRVar1;

  pRVar1 = __addressof<Aws::S3::Model::ReplicationRule>(param_1);
  return pRVar1;
}
