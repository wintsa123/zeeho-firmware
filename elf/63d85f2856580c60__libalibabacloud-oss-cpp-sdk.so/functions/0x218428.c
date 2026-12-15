// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::thread>
// 地址：0x218428
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::thread, std::allocator<std::thread>
   >::_M_realloc_insert<std::thread>(__gnu_cxx::__normal_iterator<std::thread*,
   std::vector<std::thread, std::allocator<std::thread> > >, std::thread&&) */

void __thiscall
std::vector<std::thread,std::allocator<std::thread>>::_M_realloc_insert<std::thread>
          (vector<std::thread,std::allocator<std::thread>> *this,undefined4 param_2,type *param_3)

{
  vector<std::thread,std::allocator<std::thread>> *pvVar1;
  char cVar2;
  thread *ptVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  thread *ptVar7;
  undefined4 local_38;
  vector<std::thread,std::allocator<std::thread>> *local_34;
  undefined4 local_2c;
  thread *local_28;
  int local_24;
  thread *local_20;
  thread *local_1c;
  uint local_18;
  thread *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(thread **)local_34;
  local_20 = *(thread **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (thread *)
             _Vector_base<std::thread,std::allocator<std::thread>>::_M_allocate
                       ((_Vector_base<std::thread,std::allocator<std::thread>> *)local_34,local_18);
  pvVar1 = local_34;
  ptVar7 = local_28 + local_24 * 4;
  local_14 = local_28;
  ptVar3 = forward<std::thread>(param_3);
  allocator_traits<std::allocator<std::thread>>::construct<std::thread,std::thread>
            ((allocator *)pvVar1,ptVar7,ptVar3);
  local_14 = (thread *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>::
             base((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                   *)&local_38);
    ptVar3 = (thread *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::thread,std::allocator<std::thread>>::_M_get_Tp_allocator
                       ((_Vector_base<std::thread,std::allocator<std::thread>> *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<std::thread*,std::thread*,std::allocator<std::thread>>
                         (local_1c,ptVar3,local_28,paVar6);
    local_14 = local_14 + 4;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>::
             base((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                   *)&local_38);
    ptVar3 = (thread *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::thread,std::allocator<std::thread>>::_M_get_Tp_allocator
                       ((_Vector_base<std::thread,std::allocator<std::thread>> *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<std::thread*,std::thread*,std::allocator<std::thread>>
                         (ptVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>::
             base((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                   *)&local_38);
    ptVar3 = (thread *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::thread,std::allocator<std::thread>>::_M_get_Tp_allocator
                       ((_Vector_base<std::thread,std::allocator<std::thread>> *)local_34);
    iVar4 = _S_relocate(local_1c,ptVar3,local_28,paVar6);
    local_14 = (thread *)(iVar4 + 4);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>::
             base((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                   *)&local_38);
    ptVar3 = (thread *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<std::thread,std::allocator<std::thread>>::_M_get_Tp_allocator
                       ((_Vector_base<std::thread,std::allocator<std::thread>> *)local_34);
    local_14 = (thread *)_S_relocate(ptVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<std::thread,std::allocator<std::thread>>::_M_get_Tp_allocator
                       ((_Vector_base<std::thread,std::allocator<std::thread>> *)local_34);
    _Destroy<std::thread*,std::thread>(local_1c,local_20,paVar6);
  }
  _Vector_base<std::thread,std::allocator<std::thread>>::_M_deallocate
            ((_Vector_base<std::thread,std::allocator<std::thread>> *)local_34,local_1c,
             *(int *)(local_34 + 8) - (int)local_1c >> 2);
  *(thread **)local_34 = local_28;
  *(thread **)(local_34 + 4) = local_14;
  *(thread **)(local_34 + 8) = local_28 + local_18 * 4;
  return;
}
