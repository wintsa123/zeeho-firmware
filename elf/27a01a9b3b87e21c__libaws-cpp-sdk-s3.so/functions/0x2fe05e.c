// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::ObjectVersion*>,Aws::S3::Model::ObjectVersion*>：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::ObjectVersion>、_Construct<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::ObjectVersion*>,Aws::S3::Model::ObjectVersion*>
// 地址：0x2fe05e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectVersion*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::ObjectVersion*>,
   Aws::S3::Model::ObjectVersion*>(std::move_iterator<Aws::S3::Model::ObjectVersion*>,
   std::move_iterator<Aws::S3::Model::ObjectVersion*>, Aws::S3::Model::ObjectVersion*) */

ObjectVersion *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::ObjectVersion*>,Aws::S3::Model::ObjectVersion*>
          (undefined4 param_1,undefined4 param_2,ObjectVersion *param_3)

{
  bool bVar1;
  ObjectVersion *pOVar2;
  ObjectVersion *pOVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  ObjectVersion *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pOVar2 = __addressof<Aws::S3::Model::ObjectVersion>(local_14);
    pOVar3 = (ObjectVersion *)
             move_iterator<Aws::S3::Model::ObjectVersion*>::operator*
                       ((move_iterator<Aws::S3::Model::ObjectVersion*> *)local_1c);
    _Construct<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion>(pOVar2,pOVar3);
    move_iterator<Aws::S3::Model::ObjectVersion*>::operator++
              ((move_iterator<Aws::S3::Model::ObjectVersion*> *)local_1c);
    local_14 = local_14 + 0xf8;
  }
  return local_14;
}
