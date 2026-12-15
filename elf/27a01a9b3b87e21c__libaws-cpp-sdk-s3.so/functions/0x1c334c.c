// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::Error>
// 地址：0x1c334c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Error * std::__addressof<Aws::S3::Model::Error>(Error *param_1)

{
  Error *pEVar1;

  pEVar1 = __addressof<Aws::S3::Model::Error>(param_1);
  return pEVar1;
}
