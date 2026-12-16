// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<AlibabaCloud::OSS::Json::PathArgument_const**>
// 地址：0x16513c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::__destroy<AlibabaCloud::OSS::Json::PathArgument_const**>
               (PathArgument **param_1,PathArgument **param_2)

{
  __destroy<AlibabaCloud::OSS::Json::PathArgument_const**>(param_1,param_2);
  return;
}
