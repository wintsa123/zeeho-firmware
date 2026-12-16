// 功能：实现 uninitialized_copy<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*>：复制、移动或整理数据；对传入参数执行基本运算并返回结果。
// 名称：uninitialized_copy<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*>
// 地址：0x201cc8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectSummary* std::uninitialized_copy<AlibabaCloud::OSS::ObjectSummary
   const*, AlibabaCloud::OSS::ObjectSummary*>(AlibabaCloud::OSS::ObjectSummary const*,
   AlibabaCloud::OSS::ObjectSummary const*, AlibabaCloud::OSS::ObjectSummary*) */

ObjectSummary *
std::uninitialized_copy<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*>
          (ObjectSummary *param_1,ObjectSummary *param_2,ObjectSummary *param_3)

{
  ObjectSummary *pOVar1;

  pOVar1 = __uninitialized_copy<false>::
           __uninit_copy<AlibabaCloud::OSS::ObjectSummary_const*,AlibabaCloud::OSS::ObjectSummary*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
