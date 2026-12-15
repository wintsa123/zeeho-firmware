// 功能：销毁 BuiltInParameters 设置过程中产生的临时 EndpointParameter 对象并返回其地址。
// 名称：FUN_003841b6
// 地址：0x3841b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

EndpointParameter * FUN_003841b6(EndpointParameter *param_1)

{
  Aws::Endpoint::EndpointParameter::~EndpointParameter(param_1);
  return param_1;
}
