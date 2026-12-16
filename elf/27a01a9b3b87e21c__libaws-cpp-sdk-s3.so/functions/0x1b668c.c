// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
// 地址：0x1b668c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::
construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
          (new_allocator<Aws::Endpoint::EndpointParameter> *this,EndpointParameter *param_1,
          string *param_2,string *param_3,ParameterOrigin *param_4)

{
  construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
            (this,param_1,param_2,param_3,param_4);
  return;
}
