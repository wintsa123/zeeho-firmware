// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<AlibabaCloud::OSS::ObjectSummary>
// 地址：0x16a380
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectSummary * std::__addressof<AlibabaCloud::OSS::ObjectSummary>(ObjectSummary *param_1)

{
  ObjectSummary *pOVar1;

  pOVar1 = __addressof<AlibabaCloud::OSS::ObjectSummary>(param_1);
  return pOVar1;
}
