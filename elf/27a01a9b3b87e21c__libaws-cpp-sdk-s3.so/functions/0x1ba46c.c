// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::Grant*>,Aws::S3::Model::Grant*>
// 地址：0x1ba46c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Grant * std::uninitialized_copy<std::move_iterator<Aws::S3::Model::Grant*>,Aws::S3::Model::Grant*>
                  (void)

{
  Grant *pGVar1;

  pGVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::Grant*>,Aws::S3::Model::Grant*>();
  return pGVar1;
}
