// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule>
// 地址：0x2f112a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::OwnershipControlsRule>::construct<Aws::S3::Model::OwnershipControlsRule,
   Aws::S3::Model::OwnershipControlsRule>(Aws::S3::Model::OwnershipControlsRule*,
   Aws::S3::Model::OwnershipControlsRule&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::OwnershipControlsRule>::
construct<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule>
          (new_allocator<Aws::S3::Model::OwnershipControlsRule> *this,OwnershipControlsRule *param_1
          ,OwnershipControlsRule *param_2)

{
  OwnershipControlsRule *pOVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  pOVar1 = std::forward<Aws::S3::Model::OwnershipControlsRule>((type *)param_2);
  puVar2 = operator_new(8,param_1);
  uVar3 = *(undefined4 *)(pOVar1 + 4);
  *puVar2 = *(undefined4 *)pOVar1;
  puVar2[1] = uVar3;
  return;
}
