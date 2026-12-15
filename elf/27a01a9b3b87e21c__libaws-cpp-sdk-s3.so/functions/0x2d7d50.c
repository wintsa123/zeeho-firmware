// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
// 地址：0x2d7d50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> >::_M_realloc_insert<std::__cxx11::string,
   std::__cxx11::string const&,
   Aws::Endpoint::EndpointParameter::ParameterOrigin>(__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   >, std::__cxx11::string&&, std::__cxx11::string const&,
   Aws::Endpoint::EndpointParameter::ParameterOrigin&&) */

void __thiscall
std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
_M_realloc_insert<std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
          (vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           *this,undefined4 param_2,type *param_3,type *param_4,type *param_5)

{
  vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>> *pvVar1;
  char cVar2;
  string *psVar3;
  string *psVar4;
  ParameterOrigin *pPVar5;
  int iVar6;
  undefined4 *puVar7;
  allocator *paVar8;
  EndpointParameter *pEVar9;
  undefined4 local_40;
  vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
  *local_3c;
  undefined4 local_34;
  EndpointParameter *local_30;
  int local_2c;
  EndpointParameter *local_28;
  EndpointParameter *local_24;
  uint local_20;
  EndpointParameter *local_1c;

  local_40 = param_2;
  local_3c = this;
  local_20 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_24 = *(EndpointParameter **)local_3c;
  local_28 = *(EndpointParameter **)(local_3c + 4);
  local_34 = begin(local_3c);
  local_2c = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_34);
  local_30 = (EndpointParameter *)
             _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
             ::_M_allocate((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                            *)local_3c,local_20);
  pvVar1 = local_3c;
  pEVar9 = local_30 + local_2c * 0x3c;
  local_1c = local_30;
  psVar3 = forward<std::__cxx11::string>(param_3);
  psVar4 = forward<std::__cxx11::string_const&>(param_4);
  pPVar5 = forward<Aws::Endpoint::EndpointParameter::ParameterOrigin>(param_5);
  allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::
  construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
            ((allocator *)pvVar1,pEVar9,psVar3,psVar4,pPVar5);
  local_1c = (EndpointParameter *)0x0;
  iVar6 = _S_use_relocate();
  if (iVar6 == 0) {
    puVar7 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
             ::base((__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                     *)&local_40);
    pEVar9 = (EndpointParameter *)*puVar7;
    paVar8 = (allocator *)
             _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                         *)local_3c);
    local_1c = __uninitialized_move_if_noexcept_a<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
                         (local_24,pEVar9,local_30,paVar8);
    local_1c = local_1c + 0x3c;
    puVar7 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
             ::base((__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                     *)&local_40);
    pEVar9 = (EndpointParameter *)*puVar7;
    paVar8 = (allocator *)
             _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                         *)local_3c);
    local_1c = __uninitialized_move_if_noexcept_a<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
                         (pEVar9,local_28,local_1c,paVar8);
  }
  else {
    puVar7 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
             ::base((__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                     *)&local_40);
    pEVar9 = (EndpointParameter *)*puVar7;
    paVar8 = (allocator *)
             _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                         *)local_3c);
    iVar6 = _S_relocate(local_24,pEVar9,local_30,paVar8);
    local_1c = (EndpointParameter *)(iVar6 + 0x3c);
    puVar7 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
             ::base((__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                     *)&local_40);
    pEVar9 = (EndpointParameter *)*puVar7;
    paVar8 = (allocator *)
             _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                         *)local_3c);
    local_1c = (EndpointParameter *)_S_relocate(pEVar9,local_28,local_1c,paVar8);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar8 = (allocator *)
             _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                         *)local_3c);
    _Destroy<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
              (local_24,local_28,paVar8);
  }
  _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  _M_deallocate((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                 *)local_3c,local_24,(*(int *)(local_3c + 8) - (int)local_24 >> 2) * -0x11111111);
  *(EndpointParameter **)local_3c = local_30;
  *(EndpointParameter **)(local_3c + 4) = local_1c;
  *(EndpointParameter **)(local_3c + 8) = local_30 + local_20 * 0x3c;
  return;
}
