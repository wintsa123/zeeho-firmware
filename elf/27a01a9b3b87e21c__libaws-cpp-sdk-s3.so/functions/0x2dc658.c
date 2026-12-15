// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::S3::S3Client&>
// 地址：0x2dc658
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::S3Client&
   std::forward<Aws::S3::S3Client&>(std::remove_reference<Aws::S3::S3Client&>::type&) */

S3Client * std::forward<Aws::S3::S3Client&>(type *param_1)

{
  return (S3Client *)param_1;
}
