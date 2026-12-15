// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const&>
// 地址：0x1ffa0a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>
   >::construct<AlibabaCloud::OSS::ObjectVersionSummary, AlibabaCloud::OSS::ObjectVersionSummary
   const&>(std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>&,
   AlibabaCloud::OSS::ObjectVersionSummary*, AlibabaCloud::OSS::ObjectVersionSummary const&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>::
     construct<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const&>
               (allocator *param_1,ObjectVersionSummary *param_2,ObjectVersionSummary *param_3)

{
  ObjectVersionSummary *pOVar1;

  pOVar1 = forward<AlibabaCloud::OSS::ObjectVersionSummary_const&>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectVersionSummary>::
  construct<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const&>
            ((new_allocator<AlibabaCloud::OSS::ObjectVersionSummary> *)param_1,param_2,pOVar1);
  return;
}
