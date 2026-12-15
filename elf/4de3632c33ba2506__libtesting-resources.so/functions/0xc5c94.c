// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<testing::internal::edit_distance::EditType_const&>
// 地址：0xc5c94
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType>
   >::_M_realloc_insert<testing::internal::edit_distance::EditType
   const&>(__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >,
   testing::internal::edit_distance::EditType const&) */

void __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::_M_realloc_insert<testing::internal::edit_distance::EditType_const&>
          (vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
           *this,undefined4 param_2,type *param_3)

{
  vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
  *pvVar1;
  char cVar2;
  EditType *pEVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  EditType *pEVar7;
  undefined4 local_38;
  vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
  *local_34;
  undefined4 local_2c;
  EditType *local_28;
  int local_24;
  EditType *local_20;
  EditType *local_1c;
  uint local_18;
  EditType *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(EditType **)local_34;
  local_20 = *(EditType **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (EditType *)
             _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
             ::_M_allocate((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pEVar7 = local_28 + local_24 * 4;
  local_14 = local_28;
  pEVar3 = forward<testing::internal::edit_distance::EditType_const&>(param_3);
  allocator_traits<std::allocator<testing::internal::edit_distance::EditType>>::
  construct<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType_const&>
            ((allocator *)pvVar1,pEVar7,pEVar3);
  local_14 = (EditType *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
             ::base((__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                     *)&local_38);
    pEVar3 = (EditType *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType*,std::allocator<testing::internal::edit_distance::EditType>>
                         (local_1c,pEVar3,local_28,paVar6);
    local_14 = local_14 + 4;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
             ::base((__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                     *)&local_38);
    pEVar3 = (EditType *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType*,std::allocator<testing::internal::edit_distance::EditType>>
                         (pEVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
             ::base((__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                     *)&local_38);
    pEVar3 = (EditType *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pEVar3,local_28,paVar6);
    local_14 = (EditType *)(iVar4 + 4);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
             ::base((__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                     *)&local_38);
    pEVar3 = (EditType *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                         *)local_34);
    local_14 = (EditType *)_S_relocate(pEVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                         *)local_34);
    _Destroy<testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
  ::_M_deallocate((_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                   *)local_34,local_1c,*(int *)(local_34 + 8) - (int)local_1c >> 2);
  *(EditType **)local_34 = local_28;
  *(EditType **)(local_34 + 4) = local_14;
  *(EditType **)(local_34 + 8) = local_28 + local_18 * 4;
  return;
}
