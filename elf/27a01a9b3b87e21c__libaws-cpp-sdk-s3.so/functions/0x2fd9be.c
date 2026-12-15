// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model::Analyti…：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::AnalyticsConfiguration>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model::AnalyticsConfiguration*>
// 地址：0x2fd9be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsConfiguration*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,
   Aws::S3::Model::AnalyticsConfiguration*>(std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,
   std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,
   Aws::S3::Model::AnalyticsConfiguration*) */

AnalyticsConfiguration *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model::AnalyticsConfiguration*>
          (undefined4 param_1,undefined4 param_2,AnalyticsConfiguration *param_3)

{
  bool bVar1;
  AnalyticsConfiguration *pAVar2;
  AnalyticsConfiguration *pAVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  AnalyticsConfiguration *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pAVar2 = __addressof<Aws::S3::Model::AnalyticsConfiguration>(local_14);
    pAVar3 = (AnalyticsConfiguration *)
             move_iterator<Aws::S3::Model::AnalyticsConfiguration*>::operator*
                       ((move_iterator<Aws::S3::Model::AnalyticsConfiguration*> *)local_1c);
    _Construct<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration>
              (pAVar2,pAVar3);
    move_iterator<Aws::S3::Model::AnalyticsConfiguration*>::operator++
              ((move_iterator<Aws::S3::Model::AnalyticsConfiguration*> *)local_1c);
    local_14 = local_14 + 0x11c;
  }
  return local_14;
}
