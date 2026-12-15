// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::PutObjectRequest_const&>
// 地址：0x1c13fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PutObjectRequest * std::forward<Aws::S3::Model::PutObjectRequest_const&>(type *param_1)

{
  PutObjectRequest *pPVar1;

  pPVar1 = forward<Aws::S3::Model::PutObjectRequest_const&>(param_1);
  return pPVar1;
}
