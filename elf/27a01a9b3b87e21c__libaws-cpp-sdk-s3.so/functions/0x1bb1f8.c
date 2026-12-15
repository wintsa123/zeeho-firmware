// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<Aws::S3::Model::GetObjectRetentionResult&>
// 地址：0x1bb1f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<Aws::S3::Model::GetObjectRetentionResult&>(GetObjectRetentionResult *param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::S3::Model::GetObjectRetentionResult&>(param_1);
  return ptVar1;
}
