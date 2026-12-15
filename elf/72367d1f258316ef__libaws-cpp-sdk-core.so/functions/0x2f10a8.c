// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*,std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>*>
// 地址：0x2f10a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

reference_wrapper *
std::__uninitialized_copy<false>::
__uninit_copy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*,std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>*>
          (reference_wrapper *param_1,reference_wrapper *param_2,reference_wrapper *param_3)

{
  reference_wrapper *prVar1;

  prVar1 = __uninit_copy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*,std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>*>
                     (param_1,param_2,param_3);
  return prVar1;
}
