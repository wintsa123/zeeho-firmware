// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*>
// 地址：0x163684
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

ObjectSummary *
std::__uninitialized_copy<false>::
__uninit_copy<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*>
          (ObjectSummary *param_1,ObjectSummary *param_2,ObjectSummary *param_3)

{
  ObjectSummary *pOVar1;

  pOVar1 = __uninit_copy<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
