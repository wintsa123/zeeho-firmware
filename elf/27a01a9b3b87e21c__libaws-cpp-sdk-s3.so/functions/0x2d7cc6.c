// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
// 地址：0x2d7cc6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>
   >::construct<Aws::Endpoint::EndpointParameter, std::__cxx11::string, std::__cxx11::string const&,
   Aws::Endpoint::EndpointParameter::ParameterOrigin>(std::allocator<Aws::Endpoint::EndpointParameter>&,
   Aws::Endpoint::EndpointParameter*, std::__cxx11::string&&, std::__cxx11::string const&,
   Aws::Endpoint::EndpointParameter::ParameterOrigin&&) */

void std::allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::
     construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
               (allocator *param_1,EndpointParameter *param_2,string *param_3,string *param_4,
               ParameterOrigin *param_5)

{
  string *psVar1;
  string *psVar2;
  ParameterOrigin *pPVar3;

  psVar1 = forward<std::__cxx11::string>((type *)param_3);
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_4);
  pPVar3 = forward<Aws::Endpoint::EndpointParameter::ParameterOrigin>((type *)param_5);
  __gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::
  construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
            ((new_allocator<Aws::Endpoint::EndpointParameter> *)param_1,param_2,psVar1,psVar2,pPVar3
            );
  return;
}
