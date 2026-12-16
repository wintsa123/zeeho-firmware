// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __destroy<AlibabaCloud::OSS::Json::PathArgument_const**>。
// 名称：FUN_001c9c9e
// 地址：0x1c9c9e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c9c9e(PathArgument **param_1,PathArgument **param_2)

{
  std::_Destroy_aux<true>::__destroy<AlibabaCloud::OSS::Json::PathArgument_const**>(param_1,param_2)
  ;
  return;
}
