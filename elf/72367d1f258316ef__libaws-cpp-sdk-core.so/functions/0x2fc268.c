// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<Aws::Endpoint::EndpointParameter*>
// 地址：0x2fc268
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<Aws::Endpoint::EndpointParameter*>
               (EndpointParameter *param_1,EndpointParameter *param_2)

{
  __destroy<Aws::Endpoint::EndpointParameter*>(param_1,param_2);
  return;
}
