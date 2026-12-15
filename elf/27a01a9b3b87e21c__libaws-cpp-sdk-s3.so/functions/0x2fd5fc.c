// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::ReplicationRule*>,Aws::S3::Model::ReplicationRule*>：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::ReplicationRule>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::ReplicationRule*>,Aws::S3::Model::ReplicationRule*>
// 地址：0x2fd5fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationRule*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::ReplicationRule*>,
   Aws::S3::Model::ReplicationRule*>(std::move_iterator<Aws::S3::Model::ReplicationRule*>,
   std::move_iterator<Aws::S3::Model::ReplicationRule*>, Aws::S3::Model::ReplicationRule*) */

ReplicationRule *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::ReplicationRule*>,Aws::S3::Model::ReplicationRule*>
          (undefined4 param_1,undefined4 param_2,ReplicationRule *param_3)

{
  bool bVar1;
  ReplicationRule *pRVar2;
  ReplicationRule *pRVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  ReplicationRule *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pRVar2 = __addressof<Aws::S3::Model::ReplicationRule>(local_14);
    pRVar3 = (ReplicationRule *)
             move_iterator<Aws::S3::Model::ReplicationRule*>::operator*
                       ((move_iterator<Aws::S3::Model::ReplicationRule*> *)local_1c);
    _Construct<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule>(pRVar2,pRVar3);
    move_iterator<Aws::S3::Model::ReplicationRule*>::operator++
              ((move_iterator<Aws::S3::Model::ReplicationRule*> *)local_1c);
    local_14 = local_14 + 0x18c;
  }
  return local_14;
}
