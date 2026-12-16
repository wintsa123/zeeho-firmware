// 功能：实现 __destroy<AlibabaCloud::OSS::LifecycleRule*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LifecycleRule*>、__addressof<AlibabaCloud::OSS::LifecycleRule>、_Destroy<AlibabaCloud::OSS::LifecycleRule>，包含循环遍历，返回处理结果。
// 名称：__destroy<AlibabaCloud::OSS::LifecycleRule*>
// 地址：0x19a1ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LifecycleRule*>(AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LifecycleRule*>
               (LifecycleRule *param_1,LifecycleRule *param_2)

{
  LifecycleRule *pLVar1;
  LifecycleRule *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xb0) {
    pLVar1 = __addressof<AlibabaCloud::OSS::LifecycleRule>(local_c);
    _Destroy<AlibabaCloud::OSS::LifecycleRule>(pLVar1);
  }
  return;
}
