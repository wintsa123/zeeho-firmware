// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*>
// 地址：0x1c739c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CORSRule *
std::uninitialized_copy<std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*>
          (void)

{
  CORSRule *pCVar1;

  pCVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*>
                     ();
  return pCVar1;
}
