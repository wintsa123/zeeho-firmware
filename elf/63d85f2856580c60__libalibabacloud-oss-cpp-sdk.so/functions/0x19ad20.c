// 功能：实现 __destroy<AlibabaCloud::OSS::DeleteMarkerSummary*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::DeleteMarkerSummary*>、__addressof<AlibabaCloud::OSS::DeleteMarkerSummary>、_Destroy<AlibabaCloud::OSS::DeleteMarkerSummary>，包含循环遍历，…
// 名称：__destroy<AlibabaCloud::OSS::DeleteMarkerSummary*>
// 地址：0x19ad20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::DeleteMarkerSummary*>(AlibabaCloud::OSS::DeleteMarkerSummary*,
   AlibabaCloud::OSS::DeleteMarkerSummary*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::DeleteMarkerSummary*>
               (DeleteMarkerSummary *param_1,DeleteMarkerSummary *param_2)

{
  DeleteMarkerSummary *pDVar1;
  DeleteMarkerSummary *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x7c) {
    pDVar1 = __addressof<AlibabaCloud::OSS::DeleteMarkerSummary>(local_c);
    _Destroy<AlibabaCloud::OSS::DeleteMarkerSummary>(pDVar1);
  }
  return;
}
