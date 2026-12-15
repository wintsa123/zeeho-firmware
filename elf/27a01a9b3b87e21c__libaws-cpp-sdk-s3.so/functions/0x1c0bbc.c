// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::Bucket*>,Aws::S3::Model::Bucket*>
// 地址：0x1c0bbc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Bucket * std::
         uninitialized_copy<std::move_iterator<Aws::S3::Model::Bucket*>,Aws::S3::Model::Bucket*>
                   (void)

{
  Bucket *pBVar1;

  pBVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::Bucket*>,Aws::S3::Model::Bucket*>()
  ;
  return pBVar1;
}
