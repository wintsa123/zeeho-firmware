// 功能：实现 __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::Ob…：复制、移动或整理数据；调用 std::allocator<AlibabaCloud::OSS::ObjectVersionSummary> >、std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>。
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::ObjectVersionSummary*,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
// 地址：0x200094
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectVersionSummary*
   std::__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectVersionSummary*,
   AlibabaCloud::OSS::ObjectVersionSummary*, std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>
   >(AlibabaCloud::OSS::ObjectVersionSummary*, AlibabaCloud::OSS::ObjectVersionSummary*,
   AlibabaCloud::OSS::ObjectVersionSummary*,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>&) */

ObjectVersionSummary *
std::
__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::ObjectVersionSummary*,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
          (ObjectVersionSummary *param_1,ObjectVersionSummary *param_2,ObjectVersionSummary *param_3
          ,allocator *param_4)

{
  ObjectVersionSummary *pOVar1;
  ObjectVersionSummary *pOVar2;

  pOVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const*>
                     (param_1);
  pOVar2 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const*>
                     (param_2);
  pOVar1 = __uninitialized_copy_a<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::ObjectVersionSummary>
                     (pOVar1,pOVar2,param_3,param_4);
  return pOVar1;
}
