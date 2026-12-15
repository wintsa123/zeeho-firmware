// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<void*const&>
// 地址：0x1d75a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<void*, std::allocator<void*> >::_M_realloc_insert<void*
   const&>(__gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> > >, void*
   const&) */

void __thiscall
std::vector<void*,std::allocator<void*>>::_M_realloc_insert<void*const&>
          (vector<void*,std::allocator<void*>> *this,undefined4 param_2,type *param_3)

{
  vector<void*,std::allocator<void*>> *pvVar1;
  char cVar2;
  void **ppvVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  void **ppvVar7;
  undefined4 local_38;
  vector<void*,std::allocator<void*>> *local_34;
  undefined4 local_2c;
  void **local_28;
  int local_24;
  void **local_20;
  void **local_1c;
  uint local_18;
  void **local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(void ***)local_34;
  local_20 = *(void ***)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (void **)_Vector_base<void*,std::allocator<void*>>::_M_allocate
                                ((_Vector_base<void*,std::allocator<void*>> *)local_34,local_18);
  pvVar1 = local_34;
  ppvVar7 = local_28 + local_24;
  local_14 = local_28;
  ppvVar3 = forward<void*const&>(param_3);
  allocator_traits<std::allocator<void*>>::construct<void*,void*const&>
            ((allocator *)pvVar1,ppvVar7,ppvVar3);
  local_14 = (void **)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::base
                       ((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)
                        &local_38);
    ppvVar3 = (void **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                       ((_Vector_base<void*,std::allocator<void*>> *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<void**,void**,std::allocator<void*>>
                         (local_1c,ppvVar3,local_28,paVar6);
    local_14 = local_14 + 1;
    puVar5 = (undefined4 *)
             __gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::base
                       ((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)
                        &local_38);
    ppvVar3 = (void **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                       ((_Vector_base<void*,std::allocator<void*>> *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<void**,void**,std::allocator<void*>>
                         (ppvVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::base
                       ((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)
                        &local_38);
    ppvVar3 = (void **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                       ((_Vector_base<void*,std::allocator<void*>> *)local_34);
    iVar4 = _S_relocate(local_1c,ppvVar3,local_28,paVar6);
    local_14 = (void **)(iVar4 + 4);
    puVar5 = (undefined4 *)
             __gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::base
                       ((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)
                        &local_38);
    ppvVar3 = (void **)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                       ((_Vector_base<void*,std::allocator<void*>> *)local_34);
    local_14 = (void **)_S_relocate(ppvVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                       ((_Vector_base<void*,std::allocator<void*>> *)local_34);
    _Destroy<void**,void*>(local_1c,local_20,paVar6);
  }
  _Vector_base<void*,std::allocator<void*>>::_M_deallocate
            ((_Vector_base<void*,std::allocator<void*>> *)local_34,local_1c,
             *(int *)(local_34 + 8) - (int)local_1c >> 2);
  *(void ***)local_34 = local_28;
  *(void ***)(local_34 + 4) = local_14;
  *(void ***)(local_34 + 8) = local_28 + local_18;
  return;
}
