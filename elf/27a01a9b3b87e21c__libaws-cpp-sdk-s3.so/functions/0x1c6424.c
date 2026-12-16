// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
// 地址：0x1c6424
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
emplace_back<std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
          (vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           *this,string *param_1,string *param_2,ParameterOrigin *param_3)

{
  emplace_back<std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
            (this,param_1,param_2,param_3);
  return;
}
