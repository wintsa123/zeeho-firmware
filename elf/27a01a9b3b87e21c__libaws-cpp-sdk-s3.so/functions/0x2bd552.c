// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
// 地址：0x2bd552
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> >::emplace_back<std::__cxx11::string,
   std::__cxx11::string const&,
   Aws::Endpoint::EndpointParameter::ParameterOrigin>(std::__cxx11::string&&, std::__cxx11::string
   const&, Aws::Endpoint::EndpointParameter::ParameterOrigin&&) */

void __thiscall
std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
emplace_back<std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
          (vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           *this,string *param_1,string *param_2,ParameterOrigin *param_3)

{
  string *psVar1;
  string *psVar2;
  ParameterOrigin *pPVar3;
  undefined4 uVar4;
  EndpointParameter *pEVar5;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar4 = end(this);
    psVar1 = forward<std::__cxx11::string>((type *)param_1);
    psVar2 = forward<std::__cxx11::string_const&>((type *)param_2);
    pPVar3 = forward<Aws::Endpoint::EndpointParameter::ParameterOrigin>((type *)param_3);
    _M_realloc_insert<std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
              (this,uVar4,psVar1,psVar2,pPVar3);
  }
  else {
    pEVar5 = *(EndpointParameter **)(this + 4);
    psVar1 = forward<std::__cxx11::string>((type *)param_1);
    psVar2 = forward<std::__cxx11::string_const&>((type *)param_2);
    pPVar3 = forward<Aws::Endpoint::EndpointParameter::ParameterOrigin>((type *)param_3);
    allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::
    construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
              ((allocator *)this,pEVar5,psVar1,psVar2,pPVar3);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x3c;
  }
  return;
}
