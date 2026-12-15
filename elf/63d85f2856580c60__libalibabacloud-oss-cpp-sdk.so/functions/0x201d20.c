// 功能：实现 __uninit_copy<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*>：清理、释放相关资源或注销对象；调用 __addressof<AlibabaCloud::OSS::ObjectSummary>，包含循环遍历。
// 名称：__uninit_copy<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*>
// 地址：0x201d20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectSummary*
   std::__uninitialized_copy<false>::__uninit_copy<AlibabaCloud::OSS::ObjectSummary const*,
   AlibabaCloud::OSS::ObjectSummary*>(AlibabaCloud::OSS::ObjectSummary const*,
   AlibabaCloud::OSS::ObjectSummary const*, AlibabaCloud::OSS::ObjectSummary*) */

ObjectSummary *
std::__uninitialized_copy<false>::
__uninit_copy<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*>
          (ObjectSummary *param_1,ObjectSummary *param_2,ObjectSummary *param_3)

{
  ObjectSummary *pOVar1;
  ObjectSummary *local_14;
  ObjectSummary *local_c;

  local_c = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 0xb0) {
    pOVar1 = __addressof<AlibabaCloud::OSS::ObjectSummary>(local_c);
    _Construct<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const&>
              (pOVar1,local_14);
    local_c = local_c + 0xb0;
  }
  return local_c;
}
