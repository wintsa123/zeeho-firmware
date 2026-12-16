// 功能：通过过程链接表转发对 std::__miter_base 的调用。
// 名称：__miter_base<AlibabaCloud::OSS::Tag*>
// 地址：0x16ab6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Tag * std::__miter_base<AlibabaCloud::OSS::Tag*>(Tag *param_1)

{
  Tag *pTVar1;

  pTVar1 = __miter_base<AlibabaCloud::OSS::Tag*>(param_1);
  return pTVar1;
}
