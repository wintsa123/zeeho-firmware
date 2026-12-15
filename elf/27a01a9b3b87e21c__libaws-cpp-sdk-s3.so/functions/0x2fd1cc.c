// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,Aws::S3::Model::TopicConfig…：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::TopicConfiguration>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,Aws::S3::Model::TopicConfiguration*>
// 地址：0x2fd1cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::TopicConfiguration*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,
   Aws::S3::Model::TopicConfiguration*>(std::move_iterator<Aws::S3::Model::TopicConfiguration*>,
   std::move_iterator<Aws::S3::Model::TopicConfiguration*>, Aws::S3::Model::TopicConfiguration*) */

TopicConfiguration *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,Aws::S3::Model::TopicConfiguration*>
          (undefined4 param_1,undefined4 param_2,TopicConfiguration *param_3)

{
  bool bVar1;
  TopicConfiguration *pTVar2;
  TopicConfiguration *pTVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  TopicConfiguration *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pTVar2 = __addressof<Aws::S3::Model::TopicConfiguration>(local_14);
    pTVar3 = (TopicConfiguration *)
             move_iterator<Aws::S3::Model::TopicConfiguration*>::operator*
                       ((move_iterator<Aws::S3::Model::TopicConfiguration*> *)local_1c);
    _Construct<Aws::S3::Model::TopicConfiguration,Aws::S3::Model::TopicConfiguration>(pTVar2,pTVar3)
    ;
    move_iterator<Aws::S3::Model::TopicConfiguration*>::operator++
              ((move_iterator<Aws::S3::Model::TopicConfiguration*> *)local_1c);
    local_14 = local_14 + 0x60;
  }
  return local_14;
}
