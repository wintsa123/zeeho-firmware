// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::OwnershipControlsRule*>,Aws::S3::Model::Ownershi…：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::OwnershipControlsRule>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::OwnershipControlsRule*>,Aws::S3::Model::OwnershipControlsRule*>
// 地址：0x2fd51a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::OwnershipControlsRule*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::OwnershipControlsRule*>,
   Aws::S3::Model::OwnershipControlsRule*>(std::move_iterator<Aws::S3::Model::OwnershipControlsRule*>,
   std::move_iterator<Aws::S3::Model::OwnershipControlsRule*>,
   Aws::S3::Model::OwnershipControlsRule*) */

OwnershipControlsRule *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::OwnershipControlsRule*>,Aws::S3::Model::OwnershipControlsRule*>
          (undefined4 param_1,undefined4 param_2,OwnershipControlsRule *param_3)

{
  bool bVar1;
  OwnershipControlsRule *pOVar2;
  OwnershipControlsRule *pOVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  OwnershipControlsRule *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pOVar2 = __addressof<Aws::S3::Model::OwnershipControlsRule>(local_14);
    pOVar3 = (OwnershipControlsRule *)
             move_iterator<Aws::S3::Model::OwnershipControlsRule*>::operator*
                       ((move_iterator<Aws::S3::Model::OwnershipControlsRule*> *)local_1c);
    _Construct<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule>
              (pOVar2,pOVar3);
    move_iterator<Aws::S3::Model::OwnershipControlsRule*>::operator++
              ((move_iterator<Aws::S3::Model::OwnershipControlsRule*> *)local_1c);
    local_14 = local_14 + 8;
  }
  return local_14;
}
