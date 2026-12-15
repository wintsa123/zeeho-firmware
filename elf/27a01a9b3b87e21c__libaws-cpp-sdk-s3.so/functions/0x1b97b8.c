// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::Error>
// 地址：0x1b97b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Error * std::forward<Aws::S3::Model::Error>(type *param_1)

{
  Error *pEVar1;

  pEVar1 = forward<Aws::S3::Model::Error>(param_1);
  return pEVar1;
}
