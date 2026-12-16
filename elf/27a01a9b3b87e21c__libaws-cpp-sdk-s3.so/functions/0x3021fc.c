// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule>
// 地址：0x3021fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::OwnershipControlsRule,
   Aws::S3::Model::OwnershipControlsRule>(Aws::S3::Model::OwnershipControlsRule*,
   Aws::S3::Model::OwnershipControlsRule&&) */

void std::_Construct<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule>
               (OwnershipControlsRule *param_1,OwnershipControlsRule *param_2)

{
  OwnershipControlsRule *pOVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  pOVar1 = forward<Aws::S3::Model::OwnershipControlsRule>((type *)param_2);
  puVar2 = operator_new(8,param_1);
  uVar3 = *(undefined4 *)(pOVar1 + 4);
  *puVar2 = *(undefined4 *)pOVar1;
  puVar2[1] = uVar3;
  return;
}
