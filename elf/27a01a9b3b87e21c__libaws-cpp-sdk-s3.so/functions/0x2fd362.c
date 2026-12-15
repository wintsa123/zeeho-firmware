// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfig…：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::QueueConfiguration>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*>
// 地址：0x2fd362
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::QueueConfiguration*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,
   Aws::S3::Model::QueueConfiguration*>(std::move_iterator<Aws::S3::Model::QueueConfiguration*>,
   std::move_iterator<Aws::S3::Model::QueueConfiguration*>, Aws::S3::Model::QueueConfiguration*) */

QueueConfiguration *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*>
          (undefined4 param_1,undefined4 param_2,QueueConfiguration *param_3)

{
  bool bVar1;
  QueueConfiguration *pQVar2;
  QueueConfiguration *pQVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  QueueConfiguration *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pQVar2 = __addressof<Aws::S3::Model::QueueConfiguration>(local_14);
    pQVar3 = (QueueConfiguration *)
             move_iterator<Aws::S3::Model::QueueConfiguration*>::operator*
                       ((move_iterator<Aws::S3::Model::QueueConfiguration*> *)local_1c);
    _Construct<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration>(pQVar2,pQVar3)
    ;
    move_iterator<Aws::S3::Model::QueueConfiguration*>::operator++
              ((move_iterator<Aws::S3::Model::QueueConfiguration*> *)local_1c);
    local_14 = local_14 + 0x60;
  }
  return local_14;
}
