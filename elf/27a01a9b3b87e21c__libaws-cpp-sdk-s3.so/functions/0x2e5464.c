// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::ReplicationRule>
// 地址：0x2e5464
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::ReplicationRule, std::allocator<Aws::S3::Model::ReplicationRule>
   >::_M_realloc_insert<Aws::S3::Model::ReplicationRule>(__gnu_cxx::__normal_iterator<Aws::S3::Model::ReplicationRule*,
   std::vector<Aws::S3::Model::ReplicationRule, std::allocator<Aws::S3::Model::ReplicationRule> > >,
   Aws::S3::Model::ReplicationRule&&) */

void __thiscall
std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>::
_M_realloc_insert<Aws::S3::Model::ReplicationRule>
          (vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
           *this,undefined4 param_2,type *param_3)

{
  vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>> *pvVar1;
  char cVar2;
  ReplicationRule *pRVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  ReplicationRule *pRVar7;
  undefined4 local_38;
  vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>> *local_34;
  undefined4 local_2c;
  ReplicationRule *local_28;
  int local_24;
  ReplicationRule *local_20;
  ReplicationRule *local_1c;
  uint local_18;
  ReplicationRule *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(ReplicationRule **)local_34;
  local_20 = *(ReplicationRule **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (ReplicationRule *)
             _Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
             ::_M_allocate((_Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pRVar7 = local_28 + local_24 * 0x18c;
  local_14 = local_28;
  pRVar3 = forward<Aws::S3::Model::ReplicationRule>(param_3);
  allocator_traits<std::allocator<Aws::S3::Model::ReplicationRule>>::
  construct<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule>
            ((allocator *)pvVar1,pRVar7,pRVar3);
  local_14 = (ReplicationRule *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::ReplicationRule*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
             ::base((__normal_iterator<Aws::S3::Model::ReplicationRule*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
                     *)&local_38);
    pRVar3 = (ReplicationRule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule*,std::allocator<Aws::S3::Model::ReplicationRule>>
                         (local_1c,pRVar3,local_28,paVar6);
    local_14 = local_14 + 0x18c;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::ReplicationRule*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
             ::base((__normal_iterator<Aws::S3::Model::ReplicationRule*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
                     *)&local_38);
    pRVar3 = (ReplicationRule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule*,std::allocator<Aws::S3::Model::ReplicationRule>>
                         (pRVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::ReplicationRule*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
             ::base((__normal_iterator<Aws::S3::Model::ReplicationRule*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
                     *)&local_38);
    pRVar3 = (ReplicationRule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pRVar3,local_28,paVar6);
    local_14 = (ReplicationRule *)(iVar4 + 0x18c);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::ReplicationRule*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
             ::base((__normal_iterator<Aws::S3::Model::ReplicationRule*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
                     *)&local_38);
    pRVar3 = (ReplicationRule *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
                         *)local_34);
    local_14 = (ReplicationRule *)_S_relocate(pRVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
                         *)local_34);
    _Destroy<Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>::
  _M_deallocate((_Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
                 *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 2) * -0x40a57eb5);
  *(ReplicationRule **)local_34 = local_28;
  *(ReplicationRule **)(local_34 + 4) = local_14;
  *(ReplicationRule **)(local_34 + 8) = local_28 + local_18 * 0x18c;
  return;
}
