// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<testing::TestPartResult_const&>
// 地址：0xc4864
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult>
   >::_M_realloc_insert<testing::TestPartResult
   const&>(__gnu_cxx::__normal_iterator<testing::TestPartResult*,
   std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult> > >,
   testing::TestPartResult const&) */

void __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::
_M_realloc_insert<testing::TestPartResult_const&>
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this,
          undefined4 param_2,type *param_3)

{
  vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *pvVar1;
  char cVar2;
  TestPartResult *pTVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  TestPartResult *pTVar7;
  undefined4 local_38;
  vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *local_34;
  undefined4 local_2c;
  TestPartResult *local_28;
  int local_24;
  TestPartResult *local_20;
  TestPartResult *local_1c;
  uint local_18;
  TestPartResult *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(TestPartResult **)local_34;
  local_20 = *(TestPartResult **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (TestPartResult *)
             _Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::
             _M_allocate((_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>
                          *)local_34,local_18);
  pvVar1 = local_34;
  pTVar7 = local_28 + local_24 * 0x50;
  local_14 = local_28;
  pTVar3 = forward<testing::TestPartResult_const&>(param_3);
  allocator_traits<std::allocator<testing::TestPartResult>>::
  construct<testing::TestPartResult,testing::TestPartResult_const&>
            ((allocator *)pvVar1,pTVar7,pTVar3);
  local_14 = (TestPartResult *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
             ::base((__normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
                     *)&local_38);
    pTVar3 = (TestPartResult *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<testing::TestPartResult*,testing::TestPartResult*,std::allocator<testing::TestPartResult>>
                         (local_1c,pTVar3,local_28,paVar6);
    local_14 = local_14 + 0x50;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
             ::base((__normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
                     *)&local_38);
    pTVar3 = (TestPartResult *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<testing::TestPartResult*,testing::TestPartResult*,std::allocator<testing::TestPartResult>>
                         (pTVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
             ::base((__normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
                     *)&local_38);
    pTVar3 = (TestPartResult *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,pTVar3,local_28,paVar6);
    local_14 = (TestPartResult *)(iVar4 + 0x50);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
             ::base((__normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
                     *)&local_38);
    pTVar3 = (TestPartResult *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>
                                  *)local_34);
    local_14 = (TestPartResult *)_S_relocate(pTVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::
             _M_get_Tp_allocator((_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>
                                  *)local_34);
    _Destroy<testing::TestPartResult*,testing::TestPartResult>(local_1c,local_20,paVar6);
  }
  _Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::_M_deallocate
            ((_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>> *)
             local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 4) * -0x33333333);
  *(TestPartResult **)local_34 = local_28;
  *(TestPartResult **)(local_34 + 4) = local_14;
  *(TestPartResult **)(local_34 + 8) = local_28 + local_18 * 0x50;
  return;
}
