// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::Transition*>,Aws::S3::Model::Transition*>：清理、释放相关资源或注销对象；调用 std::move_iterator<Aws::S3::Model::Transition*>, Aws::S3::Model::Transition*>、std::move_iterator<Aws::S3::Model::Transition*>,Aws::S3::Model::Tra…
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::Transition*>,Aws::S3::Model::Transition*>
// 地址：0x2fcc2c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Transition*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::Transition*>,
   Aws::S3::Model::Transition*>(std::move_iterator<Aws::S3::Model::Transition*>,
   std::move_iterator<Aws::S3::Model::Transition*>, Aws::S3::Model::Transition*) */

Transition *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::Transition*>,Aws::S3::Model::Transition*>
          (undefined4 param_1,undefined4 param_2,Transition *param_3)

{
  bool bVar1;
  Transition *pTVar2;
  Transition *pTVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  Transition *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pTVar2 = __addressof<Aws::S3::Model::Transition>(local_14);
    pTVar3 = (Transition *)
             move_iterator<Aws::S3::Model::Transition*>::operator*
                       ((move_iterator<Aws::S3::Model::Transition*> *)local_1c);
    _Construct<Aws::S3::Model::Transition,Aws::S3::Model::Transition>(pTVar2,pTVar3);
    move_iterator<Aws::S3::Model::Transition*>::operator++
              ((move_iterator<Aws::S3::Model::Transition*> *)local_1c);
    local_14 = local_14 + 0x28;
  }
  return local_14;
}
