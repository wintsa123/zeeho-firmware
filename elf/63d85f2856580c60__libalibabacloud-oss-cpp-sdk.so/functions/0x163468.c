// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::ObjectVersionSummary*,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
// 地址：0x163468
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectVersionSummary *
std::
__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::ObjectVersionSummary*,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
          (ObjectVersionSummary *param_1,ObjectVersionSummary *param_2,ObjectVersionSummary *param_3
          ,allocator *param_4)

{
  ObjectVersionSummary *pOVar1;

  pOVar1 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::ObjectVersionSummary*,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
                     (param_1,param_2,param_3,param_4);
  return pOVar1;
}
