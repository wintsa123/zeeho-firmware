// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument_const**>,AlibabaCloud::OSS::Json::PathArgument_const**>
// 地址：0x16a4dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

PathArgument **
std::__uninitialized_copy<true>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument_const**>,AlibabaCloud::OSS::Json::PathArgument_const**>
          (void)

{
  PathArgument **ppPVar1;

  ppPVar1 = __uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument_const**>,AlibabaCloud::OSS::Json::PathArgument_const**>
                      ();
  return ppPVar1;
}
