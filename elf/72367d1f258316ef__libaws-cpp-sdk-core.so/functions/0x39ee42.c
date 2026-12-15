// 功能：EndpointParameter 拷贝构造辅助：准备 39fdee 查找用的临时 EndpointParameter（调用 38452c 侧构造路径）。
// 名称：FUN_0039ee42
// 地址：0x39ee42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

EndpointParameter * FUN_0039ee42(EndpointParameter *param_1,EndpointParameter *param_2)

{
  Aws::Endpoint::EndpointParameter::EndpointParameter(param_1,param_2);
  return param_1;
}
