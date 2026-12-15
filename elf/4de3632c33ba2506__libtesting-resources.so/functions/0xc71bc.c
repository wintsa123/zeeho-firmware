// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<testing::TestInfo*const&>
// 地址：0xc71bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*>
   >::_M_realloc_insert<testing::TestInfo* const&>(__gnu_cxx::__normal_iterator<testing::TestInfo**,
   std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*> > >, testing::TestInfo*
   const&) */

void __thiscall
std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::
_M_realloc_insert<testing::TestInfo*const&>
          (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this,undefined4 param_2,
          type *param_3)

{
  vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *pvVar1;
  char cVar2;
  TestInfo **ppTVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  TestInfo **ppTVar7;
  undefined4 local_38;
  vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *local_34;
  undefined4 local_2c;
  TestInfo **local_28;
  int local_24;
  TestInfo **local_20;
  TestInfo **local_1c;
  uint local_18;
  TestInfo **local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(TestInfo ***)local_34;
  local_20 = *(TestInfo ***)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (TestInfo **)
             _Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>::_M_allocate
                       ((_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)
                        local_34,local_18);
  pvVar1 = local_34;
  ppTVar7 = local_28 + local_24;
  local_14 = local_28;
  ppTVar3 = forward<testing::TestInfo*const&>(param_3);
  allocator_traits<std::allocator<testing::TestInfo*>>::
  construct<testing::TestInfo*,testing::TestInfo*const&>((allocator *)pvVar1,ppTVar7,ppTVar3);
  local_14 = (TestInfo **)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
             ::base((__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                     *)&local_38);
    ppTVar3 = (TestInfo **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<testing::TestInfo**,testing::TestInfo**,std::allocator<testing::TestInfo*>>
                         (local_1c,ppTVar3,local_28,paVar6);
    local_14 = local_14 + 1;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
             ::base((__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                     *)&local_38);
    ppTVar3 = (TestInfo **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<testing::TestInfo**,testing::TestInfo**,std::allocator<testing::TestInfo*>>
                         (ppTVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
             ::base((__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                     *)&local_38);
    ppTVar3 = (TestInfo **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,ppTVar3,local_28,paVar6);
    local_14 = (TestInfo **)(iVar4 + 4);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
             ::base((__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                     *)&local_38);
    ppTVar3 = (TestInfo **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>
                                  *)local_34);
    local_14 = (TestInfo **)_S_relocate(ppTVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>
                                  *)local_34);
    _Destroy<testing::TestInfo**,testing::TestInfo*>(local_1c,local_20,paVar6);
  }
  _Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>::_M_deallocate
            ((_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)local_34,
             local_1c,*(int *)(local_34 + 8) - (int)local_1c >> 2);
  *(TestInfo ***)local_34 = local_28;
  *(TestInfo ***)(local_34 + 4) = local_14;
  *(TestInfo ***)(local_34 + 8) = local_28 + local_18;
  return;
}
