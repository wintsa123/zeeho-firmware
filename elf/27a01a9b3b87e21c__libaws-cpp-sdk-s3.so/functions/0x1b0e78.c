// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::Bucket>
// 地址：0x1b0e78
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Bucket * std::__addressof<Aws::S3::Model::Bucket>(Bucket *param_1)

{
  Bucket *pBVar1;

  pBVar1 = __addressof<Aws::S3::Model::Bucket>(param_1);
  return pBVar1;
}
