// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::Tag_const&>
// 地址：0x16885c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Tag * std::forward<AlibabaCloud::OSS::Tag_const&>(type *param_1)

{
  Tag *pTVar1;

  pTVar1 = forward<AlibabaCloud::OSS::Tag_const&>(param_1);
  return pTVar1;
}
