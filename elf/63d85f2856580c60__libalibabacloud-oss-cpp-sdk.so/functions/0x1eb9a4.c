// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<AlibabaCloud::OSS::LifeCycleTransition_const&>
// 地址：0x1eb9a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<AlibabaCloud::OSS::LifeCycleTransition,
   std::allocator<AlibabaCloud::OSS::LifeCycleTransition>
   >::_M_realloc_insert<AlibabaCloud::OSS::LifeCycleTransition
   const&>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition*,
   std::vector<AlibabaCloud::OSS::LifeCycleTransition,
   std::allocator<AlibabaCloud::OSS::LifeCycleTransition> > >,
   AlibabaCloud::OSS::LifeCycleTransition const&) */

void __thiscall
std::
vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
::_M_realloc_insert<AlibabaCloud::OSS::LifeCycleTransition_const&>
          (vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
           *this,undefined4 param_2,type *param_3)

{
  vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
  *pvVar1;
  char cVar2;
  LifeCycleTransition *pLVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  LifeCycleTransition *pLVar7;
  undefined4 local_38;
  vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
  *local_34;
  undefined4 local_2c;
  LifeCycleTransition *local_28;
  int local_24;
  LifeCycleTransition *local_20;
  LifeCycleTransition *local_1c;
  uint local_18;
  LifeCycleTransition *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(LifeCycleTransition **)local_34;
  local_20 = *(LifeCycleTransition **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (LifeCycleTransition *)
             _Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
             ::_M_allocate((_Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pLVar7 = local_28 + local_24 * 0x20;
  local_14 = local_28;
  pLVar3 = forward<AlibabaCloud::OSS::LifeCycleTransition_const&>(param_3);
  allocator_traits<std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>::
  construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition_const&>
            ((allocator *)pvVar1,pLVar7,pLVar3);
  local_14 = (LifeCycleTransition *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                     *)&local_38);
    pLVar3 = (LifeCycleTransition *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition*,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                         (local_1c,pLVar3,local_28,paVar6);
    local_14 = local_14 + 0x20;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                     *)&local_38);
    pLVar3 = (LifeCycleTransition *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition*,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                         (pLVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                     *)&local_38);
    pLVar3 = (LifeCycleTransition *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pLVar3,local_28,paVar6);
    local_14 = (LifeCycleTransition *)(iVar4 + 0x20);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                     *)&local_38);
    pLVar3 = (LifeCycleTransition *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                         *)local_34);
    local_14 = (LifeCycleTransition *)_S_relocate(pLVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                         *)local_34);
    _Destroy<AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
  ::_M_deallocate((_Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                   *)local_34,local_1c,*(int *)(local_34 + 8) - (int)local_1c >> 5);
  *(LifeCycleTransition **)local_34 = local_28;
  *(LifeCycleTransition **)(local_34 + 4) = local_14;
  *(LifeCycleTransition **)(local_34 + 8) = local_28 + local_18 * 0x20;
  return;
}
