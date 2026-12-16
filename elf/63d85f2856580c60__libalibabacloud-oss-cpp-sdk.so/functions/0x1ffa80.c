// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<AlibabaCloud::OSS::ObjectVersionSummary_const&>
// 地址：0x1ffa80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>
   >::_M_realloc_insert<AlibabaCloud::OSS::ObjectVersionSummary
   const&>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,
   std::vector<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary> > >,
   AlibabaCloud::OSS::ObjectVersionSummary const&) */

void __thiscall
std::
vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
::_M_realloc_insert<AlibabaCloud::OSS::ObjectVersionSummary_const&>
          (vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
           *this,undefined4 param_2,type *param_3)

{
  vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
  *pvVar1;
  char cVar2;
  ObjectVersionSummary *pOVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  ObjectVersionSummary *pOVar7;
  undefined4 local_38;
  vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
  *local_34;
  undefined4 local_2c;
  ObjectVersionSummary *local_28;
  int local_24;
  ObjectVersionSummary *local_20;
  ObjectVersionSummary *local_1c;
  uint local_18;
  ObjectVersionSummary *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(ObjectVersionSummary **)local_34;
  local_20 = *(ObjectVersionSummary **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (ObjectVersionSummary *)
             _Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
             ::_M_allocate((_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pOVar7 = local_28 + local_24 * 0xd0;
  local_14 = local_28;
  pOVar3 = forward<AlibabaCloud::OSS::ObjectVersionSummary_const&>(param_3);
  allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>::
  construct<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const&>
            ((allocator *)pvVar1,pOVar7,pOVar3);
  local_14 = (ObjectVersionSummary *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
                     *)&local_38);
    pOVar3 = (ObjectVersionSummary *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::ObjectVersionSummary*,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
                         (local_1c,pOVar3,local_28,paVar6);
    local_14 = local_14 + 0xd0;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
                     *)&local_38);
    pOVar3 = (ObjectVersionSummary *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::ObjectVersionSummary*,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
                         (pOVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
                     *)&local_38);
    pOVar3 = (ObjectVersionSummary *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pOVar3,local_28,paVar6);
    local_14 = (ObjectVersionSummary *)(iVar4 + 0xd0);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
                     *)&local_38);
    pOVar3 = (ObjectVersionSummary *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
                         *)local_34);
    local_14 = (ObjectVersionSummary *)_S_relocate(pOVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
                         *)local_34);
    _Destroy<AlibabaCloud::OSS::ObjectVersionSummary*,AlibabaCloud::OSS::ObjectVersionSummary>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
  ::_M_deallocate((_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
                   *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 4) * -0x3b13b13b);
  *(ObjectVersionSummary **)local_34 = local_28;
  *(ObjectVersionSummary **)(local_34 + 4) = local_14;
  *(ObjectVersionSummary **)(local_34 + 8) = local_28 + local_18 * 0xd0;
  return;
}
