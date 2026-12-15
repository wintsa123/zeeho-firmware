// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument*>,AlibabaCloud::OSS::Json::PathArgument*>
// 地址：0x15c61c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

PathArgument *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument*>,AlibabaCloud::OSS::Json::PathArgument*>
          (void)

{
  PathArgument *pPVar1;

  pPVar1 = __uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument*>,AlibabaCloud::OSS::Json::PathArgument*>
                     ();
  return pPVar1;
}
