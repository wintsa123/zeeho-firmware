// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<AlibabaCloud::OSS::ObjectSummary_const&>
// 地址：0x20176c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<AlibabaCloud::OSS::ObjectSummary,
   std::allocator<AlibabaCloud::OSS::ObjectSummary>
   >::_M_realloc_insert<AlibabaCloud::OSS::ObjectSummary
   const&>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectSummary*,
   std::vector<AlibabaCloud::OSS::ObjectSummary, std::allocator<AlibabaCloud::OSS::ObjectSummary> >
   >, AlibabaCloud::OSS::ObjectSummary const&) */

void __thiscall
std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
_M_realloc_insert<AlibabaCloud::OSS::ObjectSummary_const&>
          (vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
           *this,undefined4 param_2,type *param_3)

{
  vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>> *pvVar1;
  char cVar2;
  ObjectSummary *pOVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  ObjectSummary *pOVar7;
  undefined4 local_38;
  vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
  *local_34;
  undefined4 local_2c;
  ObjectSummary *local_28;
  int local_24;
  ObjectSummary *local_20;
  ObjectSummary *local_1c;
  uint local_18;
  ObjectSummary *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(ObjectSummary **)local_34;
  local_20 = *(ObjectSummary **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (ObjectSummary *)
             _Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
             ::_M_allocate((_Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pOVar7 = local_28 + local_24 * 0xb0;
  local_14 = local_28;
  pOVar3 = forward<AlibabaCloud::OSS::ObjectSummary_const&>(param_3);
  allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
  construct<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const&>
            ((allocator *)pvVar1,pOVar7,pOVar3);
  local_14 = (ObjectSummary *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::ObjectSummary*,std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::ObjectSummary*,std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>>
                     *)&local_38);
    pOVar3 = (ObjectSummary *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary*,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                         (local_1c,pOVar3,local_28,paVar6);
    local_14 = local_14 + 0xb0;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::ObjectSummary*,std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::ObjectSummary*,std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>>
                     *)&local_38);
    pOVar3 = (ObjectSummary *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary*,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                         (pOVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::ObjectSummary*,std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::ObjectSummary*,std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>>
                     *)&local_38);
    pOVar3 = (ObjectSummary *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pOVar3,local_28,paVar6);
    local_14 = (ObjectSummary *)(iVar4 + 0xb0);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::ObjectSummary*,std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::ObjectSummary*,std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>>
                     *)&local_38);
    pOVar3 = (ObjectSummary *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                         *)local_34);
    local_14 = (ObjectSummary *)_S_relocate(pOVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                         *)local_34);
    _Destroy<AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
  _M_deallocate((_Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                 *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 4) * -0x45d1745d);
  *(ObjectSummary **)local_34 = local_28;
  *(ObjectSummary **)(local_34 + 4) = local_14;
  *(ObjectSummary **)(local_34 + 8) = local_28 + local_18 * 0xb0;
  return;
}
