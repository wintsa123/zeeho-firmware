// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::Endpoint::EndpointParameter>
// 地址：0x3b2f16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter>
   >::emplace_back<Aws::Endpoint::EndpointParameter>(Aws::Endpoint::EndpointParameter&&) */

void __thiscall
std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
emplace_back<Aws::Endpoint::EndpointParameter>
          (vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           *this,EndpointParameter *param_1)

{
  EndpointParameter *pEVar1;
  undefined4 uVar2;
  EndpointParameter *pEVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pEVar1 = forward<Aws::Endpoint::EndpointParameter>((type *)param_1);
    _M_realloc_insert<Aws::Endpoint::EndpointParameter>(this,uVar2,pEVar1);
  }
  else {
    pEVar3 = *(EndpointParameter **)(this + 4);
    pEVar1 = forward<Aws::Endpoint::EndpointParameter>((type *)param_1);
    allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::
    construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
              ((allocator *)this,pEVar3,pEVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x3c;
  }
  return;
}
