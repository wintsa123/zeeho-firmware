// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<AlibabaCloud::OSS::Tag_const&>
// 地址：0x1eb7a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag>
   >::_M_realloc_insert<AlibabaCloud::OSS::Tag
   const&>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*, std::vector<AlibabaCloud::OSS::Tag,
   std::allocator<AlibabaCloud::OSS::Tag> > >, AlibabaCloud::OSS::Tag const&) */

void __thiscall
std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
_M_realloc_insert<AlibabaCloud::OSS::Tag_const&>
          (vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *this,
          undefined4 param_2,type *param_3)

{
  vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *pvVar1;
  char cVar2;
  Tag *pTVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  Tag *pTVar7;
  undefined4 local_38;
  vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *local_34;
  undefined4 local_2c;
  Tag *local_28;
  int local_24;
  Tag *local_20;
  Tag *local_1c;
  uint local_18;
  Tag *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(Tag **)local_34;
  local_20 = *(Tag **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (Tag *)_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
                    _M_allocate((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                 *)local_34,local_18);
  pvVar1 = local_34;
  pTVar7 = local_28 + local_24 * 0x30;
  local_14 = local_28;
  pTVar3 = forward<AlibabaCloud::OSS::Tag_const&>(param_3);
  allocator_traits<std::allocator<AlibabaCloud::OSS::Tag>>::
  construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>((allocator *)pvVar1,pTVar7,pTVar3)
  ;
  local_14 = (Tag *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                     *)&local_38);
    pTVar3 = (Tag *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,std::allocator<AlibabaCloud::OSS::Tag>>
                         (local_1c,pTVar3,local_28,paVar6);
    local_14 = local_14 + 0x30;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                     *)&local_38);
    pTVar3 = (Tag *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,std::allocator<AlibabaCloud::OSS::Tag>>
                         (pTVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                     *)&local_38);
    pTVar3 = (Tag *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,pTVar3,local_28,paVar6);
    local_14 = (Tag *)(iVar4 + 0x30);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                     *)&local_38);
    pTVar3 = (Tag *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                  *)local_34);
    local_14 = (Tag *)_S_relocate(pTVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                  *)local_34);
    _Destroy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>(local_1c,local_20,paVar6);
  }
  _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::_M_deallocate
            ((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)local_34
             ,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 4) * -0x55555555);
  *(Tag **)local_34 = local_28;
  *(Tag **)(local_34 + 4) = local_14;
  *(Tag **)(local_34 + 8) = local_28 + local_18 * 0x30;
  return;
}
