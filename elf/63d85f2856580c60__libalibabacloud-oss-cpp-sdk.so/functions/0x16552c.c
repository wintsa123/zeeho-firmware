// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::ObjectIdentifier_const&>
// 地址：0x16552c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectIdentifier * std::forward<AlibabaCloud::OSS::ObjectIdentifier_const&>(type *param_1)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = forward<AlibabaCloud::OSS::ObjectIdentifier_const&>(param_1);
  return pOVar1;
}
