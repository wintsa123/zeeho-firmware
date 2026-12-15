// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>*>
// 地址：0x30f15c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::
     __destroy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>*>
               (reference_wrapper *param_1,reference_wrapper *param_2)

{
  __destroy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>*>
            (param_1,param_2);
  return;
}
