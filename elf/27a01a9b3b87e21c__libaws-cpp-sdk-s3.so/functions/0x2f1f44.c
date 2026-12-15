// 功能：实现 __destroy<Aws::S3::Model::MetricsConfiguration*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::MetricsConfiguration*>、__addressof<Aws::S3::Model::MetricsConfiguration>、_Destroy<Aws::S3::Model::MetricsConfiguration>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::MetricsConfiguration*>
// 地址：0x2f1f44
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::MetricsConfiguration*>(Aws::S3::Model::MetricsConfiguration*,
   Aws::S3::Model::MetricsConfiguration*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::MetricsConfiguration*>
               (MetricsConfiguration *param_1,MetricsConfiguration *param_2)

{
  MetricsConfiguration *pMVar1;
  MetricsConfiguration *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xe0) {
    pMVar1 = __addressof<Aws::S3::Model::MetricsConfiguration>(local_c);
    _Destroy<Aws::S3::Model::MetricsConfiguration>(pMVar1);
  }
  return;
}
