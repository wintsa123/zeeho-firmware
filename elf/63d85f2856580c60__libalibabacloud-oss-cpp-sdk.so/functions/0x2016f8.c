// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const&>
// 地址：0x2016f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectSummary>
   >::construct<AlibabaCloud::OSS::ObjectSummary, AlibabaCloud::OSS::ObjectSummary
   const&>(std::allocator<AlibabaCloud::OSS::ObjectSummary>&, AlibabaCloud::OSS::ObjectSummary*,
   AlibabaCloud::OSS::ObjectSummary const&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
     construct<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const&>
               (allocator *param_1,ObjectSummary *param_2,ObjectSummary *param_3)

{
  ObjectSummary *pOVar1;

  pOVar1 = forward<AlibabaCloud::OSS::ObjectSummary_const&>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectSummary>::
  construct<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const&>
            ((new_allocator<AlibabaCloud::OSS::ObjectSummary> *)param_1,param_2,pOVar1);
  return;
}
