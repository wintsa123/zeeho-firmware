// 功能：实现 __destroy<AlibabaCloud::OSS::ObjectVersionSummary*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::ObjectVersionSummary*>、__addressof<AlibabaCloud::OSS::ObjectVersionSummary>、_Destroy<AlibabaCloud::OSS::ObjectVersionSummary>，包含循…
// 名称：__destroy<AlibabaCloud::OSS::ObjectVersionSummary*>
// 地址：0x19acd6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::ObjectVersionSummary*>(AlibabaCloud::OSS::ObjectVersionSummary*,
   AlibabaCloud::OSS::ObjectVersionSummary*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::ObjectVersionSummary*>
               (ObjectVersionSummary *param_1,ObjectVersionSummary *param_2)

{
  ObjectVersionSummary *pOVar1;
  ObjectVersionSummary *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xd0) {
    pOVar1 = __addressof<AlibabaCloud::OSS::ObjectVersionSummary>(local_c);
    _Destroy<AlibabaCloud::OSS::ObjectVersionSummary>(pOVar1);
  }
  return;
}
