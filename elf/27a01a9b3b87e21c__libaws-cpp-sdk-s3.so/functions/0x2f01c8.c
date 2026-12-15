// 功能：实现 __destroy<Aws::S3::Model::LifecycleRule*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::LifecycleRule*>、__addressof<Aws::S3::Model::LifecycleRule>、_Destroy<Aws::S3::Model::LifecycleRule>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::LifecycleRule*>
// 地址：0x2f01c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::LifecycleRule*>(Aws::S3::Model::LifecycleRule*,
   Aws::S3::Model::LifecycleRule*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::LifecycleRule*>
               (LifecycleRule *param_1,LifecycleRule *param_2)

{
  LifecycleRule *pLVar1;
  LifecycleRule *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x160) {
    pLVar1 = __addressof<Aws::S3::Model::LifecycleRule>(local_c);
    _Destroy<Aws::S3::Model::LifecycleRule>(pLVar1);
  }
  return;
}
