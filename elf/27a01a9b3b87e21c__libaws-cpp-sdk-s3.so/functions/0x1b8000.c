// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::OwnershipControlsRule>
// 地址：0x1b8000
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OwnershipControlsRule *
std::__addressof<Aws::S3::Model::OwnershipControlsRule>(OwnershipControlsRule *param_1)

{
  OwnershipControlsRule *pOVar1;

  pOVar1 = __addressof<Aws::S3::Model::OwnershipControlsRule>(param_1);
  return pOVar1;
}
