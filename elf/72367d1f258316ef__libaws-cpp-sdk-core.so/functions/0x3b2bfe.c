// 功能：Optional：执行赋值操作。
// 名称：operator=
// 地址：0x3b2bfe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>&
   Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::TEMPNAMEPLACEHOLDERVALUE(Aws::Internal::Endpoint::EndpointAttributes&&)
    */

Optional * __thiscall
Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator=
          (Optional<Aws::Internal::Endpoint::EndpointAttributes> *this,EndpointAttributes *param_1)

{
  EndpointAttributes *pEVar1;
  EndpointAttributes *pEVar2;

  if (*(int *)(this + 0x94) == 0) {
    pEVar1 = std::forward<Aws::Internal::Endpoint::EndpointAttributes>((type *)param_1);
    pEVar2 = operator_new(0x94,this);
    Internal::Endpoint::EndpointAttributes::EndpointAttributes(pEVar2,pEVar1);
    *(Optional<Aws::Internal::Endpoint::EndpointAttributes> **)(this + 0x94) = this;
  }
  else {
    pEVar2 = *(EndpointAttributes **)(this + 0x94);
    pEVar1 = std::forward<Aws::Internal::Endpoint::EndpointAttributes>((type *)param_1);
    Internal::Endpoint::EndpointAttributes::operator=(pEVar2,pEVar1);
  }
  return (Optional *)this;
}
