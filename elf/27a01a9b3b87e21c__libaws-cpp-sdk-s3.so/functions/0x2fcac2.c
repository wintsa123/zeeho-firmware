// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::Tiering*>,Aws::S3::Model::Tiering*>：清理、释放相关资源或注销对象；调用 std::move_iterator<Aws::S3::Model::Tiering*>, Aws::S3::Model::Tiering*>、std::move_iterator<Aws::S3::Model::Tiering*>,Aws::S3::Model::Tiering*>、__addres…
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::Tiering*>,Aws::S3::Model::Tiering*>
// 地址：0x2fcac2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Tiering*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::Tiering*>,
   Aws::S3::Model::Tiering*>(std::move_iterator<Aws::S3::Model::Tiering*>,
   std::move_iterator<Aws::S3::Model::Tiering*>, Aws::S3::Model::Tiering*) */

Tiering * std::__uninitialized_copy<false>::
          __uninit_copy<std::move_iterator<Aws::S3::Model::Tiering*>,Aws::S3::Model::Tiering*>
                    (undefined4 param_1,undefined4 param_2,Tiering *param_3)

{
  bool bVar1;
  Tiering *pTVar2;
  Tiering *pTVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  Tiering *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pTVar2 = __addressof<Aws::S3::Model::Tiering>(local_14);
    pTVar3 = (Tiering *)
             move_iterator<Aws::S3::Model::Tiering*>::operator*
                       ((move_iterator<Aws::S3::Model::Tiering*> *)local_1c);
    _Construct<Aws::S3::Model::Tiering,Aws::S3::Model::Tiering>(pTVar2,pTVar3);
    move_iterator<Aws::S3::Model::Tiering*>::operator++
              ((move_iterator<Aws::S3::Model::Tiering*> *)local_1c);
    local_14 = local_14 + 0x10;
  }
  return local_14;
}
