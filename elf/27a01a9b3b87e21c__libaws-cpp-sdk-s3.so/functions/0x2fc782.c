// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::Tag*>,Aws::S3::Model::Tag*>：清理、释放相关资源或注销对象；调用 std::move_iterator<Aws::S3::Model::Tag*>, Aws::S3::Model::Tag*>、std::move_iterator<Aws::S3::Model::Tag*>,Aws::S3::Model::Tag*>、__addressof<Aws::S3::Model::Tag>…
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::Tag*>,Aws::S3::Model::Tag*>
// 地址：0x2fc782
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Tag*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::Tag*>,
   Aws::S3::Model::Tag*>(std::move_iterator<Aws::S3::Model::Tag*>,
   std::move_iterator<Aws::S3::Model::Tag*>, Aws::S3::Model::Tag*) */

Tag * std::__uninitialized_copy<false>::
      __uninit_copy<std::move_iterator<Aws::S3::Model::Tag*>,Aws::S3::Model::Tag*>
                (undefined4 param_1,undefined4 param_2,Tag *param_3)

{
  bool bVar1;
  Tag *pTVar2;
  Tag *pTVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  Tag *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pTVar2 = __addressof<Aws::S3::Model::Tag>(local_14);
    pTVar3 = (Tag *)move_iterator<Aws::S3::Model::Tag*>::operator*
                              ((move_iterator<Aws::S3::Model::Tag*> *)local_1c);
    _Construct<Aws::S3::Model::Tag,Aws::S3::Model::Tag>(pTVar2,pTVar3);
    move_iterator<Aws::S3::Model::Tag*>::operator++((move_iterator<Aws::S3::Model::Tag*> *)local_1c)
    ;
    local_14 = local_14 + 0x38;
  }
  return local_14;
}
