// 功能：ClientContextParameters 的 SetParameter 实现：在参数表中按键名删除旧项并插入给定 EndpointParameter 对象。
// 名称：SetParameter
// 地址：0x384594
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::ClientContextParameters::SetParameter(Aws::Endpoint::EndpointParameter) */

void __thiscall
Aws::Endpoint::ClientContextParameters::SetParameter
          (ClientContextParameters *this,EndpointParameter *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  type *ptVar4;
  undefined4 local_58;
  EndpointParameter aEStack_54 [60];
  undefined4 local_18;
  undefined4 local_14;

  uVar2 = std::
          vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
          ::begin((vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                   *)(this + 4));
  uVar3 = std::
          vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
          ::end((vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                 *)(this + 4));
  EndpointParameter::EndpointParameter(aEStack_54,param_2);
  local_58 = FUN_0039ee7c(uVar2,uVar3,aEStack_54);
  FUN_0038455a(aEStack_54);
  local_18 = std::
             vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
             ::end((vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                    *)(this + 4));
  bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_58,(__normal_iterator *)&local_18);
  if (bVar1) {
    __gnu_cxx::
    __normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
    ::__normal_iterator<Aws::Endpoint::EndpointParameter*>
              ((__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                *)&local_14,(__normal_iterator *)&local_58);
    std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
    erase((vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           *)(this + 4),local_14);
  }
  ptVar4 = std::move<Aws::Endpoint::EndpointParameter&>(param_2);
  std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  emplace_back<Aws::Endpoint::EndpointParameter>
            ((vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
              *)(this + 4),ptVar4);
  return;
}
