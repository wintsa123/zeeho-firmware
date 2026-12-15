// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::FilterRule>
// 地址：0x2e3f00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::FilterRule, std::allocator<Aws::S3::Model::FilterRule>
   >::_M_realloc_insert<Aws::S3::Model::FilterRule>(__gnu_cxx::__normal_iterator<Aws::S3::Model::FilterRule*,
   std::vector<Aws::S3::Model::FilterRule, std::allocator<Aws::S3::Model::FilterRule> > >,
   Aws::S3::Model::FilterRule&&) */

void __thiscall
std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::
_M_realloc_insert<Aws::S3::Model::FilterRule>
          (vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *this,
          undefined4 param_2,type *param_3)

{
  vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *pvVar1;
  char cVar2;
  FilterRule *pFVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  FilterRule *pFVar7;
  undefined4 local_38;
  vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *local_34;
  undefined4 local_2c;
  FilterRule *local_28;
  int local_24;
  FilterRule *local_20;
  FilterRule *local_1c;
  uint local_18;
  FilterRule *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(FilterRule **)local_34;
  local_20 = *(FilterRule **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (FilterRule *)
             _Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::
             _M_allocate((_Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>
                          *)local_34,local_18);
  pvVar1 = local_34;
  pFVar7 = local_28 + local_24 * 0x24;
  local_14 = local_28;
  pFVar3 = forward<Aws::S3::Model::FilterRule>(param_3);
  allocator_traits<std::allocator<Aws::S3::Model::FilterRule>>::
  construct<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule>
            ((allocator *)pvVar1,pFVar7,pFVar3);
  local_14 = (FilterRule *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::FilterRule*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
             ::base((__normal_iterator<Aws::S3::Model::FilterRule*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
                     *)&local_38);
    pFVar3 = (FilterRule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::FilterRule*,Aws::S3::Model::FilterRule*,std::allocator<Aws::S3::Model::FilterRule>>
                         (local_1c,pFVar3,local_28,paVar6);
    local_14 = local_14 + 0x24;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::FilterRule*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
             ::base((__normal_iterator<Aws::S3::Model::FilterRule*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
                     *)&local_38);
    pFVar3 = (FilterRule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>
                                  *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::FilterRule*,Aws::S3::Model::FilterRule*,std::allocator<Aws::S3::Model::FilterRule>>
                         (pFVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::FilterRule*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
             ::base((__normal_iterator<Aws::S3::Model::FilterRule*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
                     *)&local_38);
    pFVar3 = (FilterRule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>
                                  *)local_34);
    iVar4 = _S_relocate(local_1c,pFVar3,local_28,paVar6);
    local_14 = (FilterRule *)(iVar4 + 0x24);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::FilterRule*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
             ::base((__normal_iterator<Aws::S3::Model::FilterRule*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
                     *)&local_38);
    pFVar3 = (FilterRule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>
                                  *)local_34);
    local_14 = (FilterRule *)_S_relocate(pFVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::
             _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>
                                  *)local_34);
    _Destroy<Aws::S3::Model::FilterRule*,Aws::S3::Model::FilterRule>(local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::_M_deallocate
            ((_Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *)
             local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 2) * 0x38e38e39);
  *(FilterRule **)local_34 = local_28;
  *(FilterRule **)(local_34 + 4) = local_14;
  *(FilterRule **)(local_34 + 8) = local_28 + local_18 * 0x24;
  return;
}
