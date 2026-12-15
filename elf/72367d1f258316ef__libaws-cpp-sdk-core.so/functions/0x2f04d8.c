// 功能：通过过程链接表转发对 std::vector::_S_check_init_len 的调用。
// 名称：_S_check_init_len
// 地址：0x2f04d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>
     ::_S_check_init_len(uint param_1,allocator *param_2)

{
  _S_check_init_len(param_1,param_2);
  return;
}
