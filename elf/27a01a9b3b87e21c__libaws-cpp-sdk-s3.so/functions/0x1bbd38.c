// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::S3Client&>
// 地址：0x1bbd38
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

S3Client * std::forward<Aws::S3::S3Client&>(type *param_1)

{
  S3Client *pSVar1;

  pSVar1 = forward<Aws::S3::S3Client&>(param_1);
  return pSVar1;
}
