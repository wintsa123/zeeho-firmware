// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Part*>,AlibabaCloud::OSS::Part*>
// 地址：0x15c2a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Part * std::__uninitialized_copy<false>::
       __uninit_copy<std::move_iterator<AlibabaCloud::OSS::Part*>,AlibabaCloud::OSS::Part*>(void)

{
  Part *pPVar1;

  pPVar1 = __uninit_copy<std::move_iterator<AlibabaCloud::OSS::Part*>,AlibabaCloud::OSS::Part*>();
  return pPVar1;
}
