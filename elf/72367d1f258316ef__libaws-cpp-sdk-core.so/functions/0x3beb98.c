// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::Endpoint::EndpointParameter>
// 地址：0x3beb98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter>
   >::_M_realloc_insert<Aws::Endpoint::EndpointParameter>(__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   >, Aws::Endpoint::EndpointParameter&&) */

void __thiscall
std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
_M_realloc_insert<Aws::Endpoint::EndpointParameter>
          (vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           *this,undefined4 param_2,type *param_3)

{
  vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>> *pvVar1;
  char cVar2;
  EndpointParameter *pEVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  EndpointParameter *pEVar7;
  undefined4 local_38;
  vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
  *local_34;
  undefined4 local_2c;
  EndpointParameter *local_28;
  int local_24;
  EndpointParameter *local_20;
  EndpointParameter *local_1c;
  uint local_18;
  EndpointParameter *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(EndpointParameter **)local_34;
  local_20 = *(EndpointParameter **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (EndpointParameter *)
             _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
             ::_M_allocate((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pEVar7 = local_28 + local_24 * 0x3c;
  local_14 = local_28;
  pEVar3 = forward<Aws::Endpoint::EndpointParameter>(param_3);
  allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::
  construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
            ((allocator *)pvVar1,pEVar7,pEVar3);
  local_14 = (EndpointParameter *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
             ::base((__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                     *)&local_38);
    pEVar3 = (EndpointParameter *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
                         (local_1c,pEVar3,local_28,paVar6);
    local_14 = local_14 + 0x3c;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
             ::base((__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                     *)&local_38);
    pEVar3 = (EndpointParameter *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
                         (pEVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
             ::base((__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                     *)&local_38);
    pEVar3 = (EndpointParameter *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pEVar3,local_28,paVar6);
    local_14 = (EndpointParameter *)(iVar4 + 0x3c);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
             ::base((__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                     *)&local_38);
    pEVar3 = (EndpointParameter *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                         *)local_34);
    local_14 = (EndpointParameter *)_S_relocate(pEVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                         *)local_34);
    _Destroy<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  _M_deallocate((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                 *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 2) * -0x11111111);
  *(EndpointParameter **)local_34 = local_28;
  *(EndpointParameter **)(local_34 + 4) = local_14;
  *(EndpointParameter **)(local_34 + 8) = local_28 + local_18 * 0x3c;
  return;
}
