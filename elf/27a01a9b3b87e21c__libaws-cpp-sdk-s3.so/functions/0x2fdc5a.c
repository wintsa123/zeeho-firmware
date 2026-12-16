// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::MetricsConfiguration*>,Aws::S3::Model::MetricsCo…：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::MetricsConfiguration>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::MetricsConfiguration*>,Aws::S3::Model::MetricsConfiguration*>
// 地址：0x2fdc5a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsConfiguration*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::MetricsConfiguration*>,
   Aws::S3::Model::MetricsConfiguration*>(std::move_iterator<Aws::S3::Model::MetricsConfiguration*>,
   std::move_iterator<Aws::S3::Model::MetricsConfiguration*>, Aws::S3::Model::MetricsConfiguration*)
    */

MetricsConfiguration *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::MetricsConfiguration*>,Aws::S3::Model::MetricsConfiguration*>
          (undefined4 param_1,undefined4 param_2,MetricsConfiguration *param_3)

{
  bool bVar1;
  MetricsConfiguration *pMVar2;
  MetricsConfiguration *pMVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  MetricsConfiguration *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pMVar2 = __addressof<Aws::S3::Model::MetricsConfiguration>(local_14);
    pMVar3 = (MetricsConfiguration *)
             move_iterator<Aws::S3::Model::MetricsConfiguration*>::operator*
                       ((move_iterator<Aws::S3::Model::MetricsConfiguration*> *)local_1c);
    _Construct<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration>
              (pMVar2,pMVar3);
    move_iterator<Aws::S3::Model::MetricsConfiguration*>::operator++
              ((move_iterator<Aws::S3::Model::MetricsConfiguration*> *)local_1c);
    local_14 = local_14 + 0xe0;
  }
  return local_14;
}
