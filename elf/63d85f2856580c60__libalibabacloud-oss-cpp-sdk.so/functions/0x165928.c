// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*>
// 地址：0x165928
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectSummary *
std::uninitialized_copy<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*>
          (ObjectSummary *param_1,ObjectSummary *param_2,ObjectSummary *param_3)

{
  ObjectSummary *pOVar1;

  pOVar1 = uninitialized_copy<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
