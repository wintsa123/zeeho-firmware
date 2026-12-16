// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::CompletedPart>
// 地址：0x2ea64c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::CompletedPart, std::allocator<Aws::S3::Model::CompletedPart>
   >::_M_realloc_insert<Aws::S3::Model::CompletedPart>(__gnu_cxx::__normal_iterator<Aws::S3::Model::CompletedPart*,
   std::vector<Aws::S3::Model::CompletedPart, std::allocator<Aws::S3::Model::CompletedPart> > >,
   Aws::S3::Model::CompletedPart&&) */

void __thiscall
std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::
_M_realloc_insert<Aws::S3::Model::CompletedPart>
          (vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *this
          ,undefined4 param_2,type *param_3)

{
  vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *pvVar1;
  char cVar2;
  CompletedPart *pCVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  CompletedPart *pCVar7;
  undefined4 local_38;
  vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *local_34;
  undefined4 local_2c;
  CompletedPart *local_28;
  int local_24;
  CompletedPart *local_20;
  CompletedPart *local_1c;
  uint local_18;
  CompletedPart *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(CompletedPart **)local_34;
  local_20 = *(CompletedPart **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (CompletedPart *)
             _Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
             ::_M_allocate((_Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pCVar7 = local_28 + local_24 * 0x94;
  local_14 = local_28;
  pCVar3 = forward<Aws::S3::Model::CompletedPart>(param_3);
  allocator_traits<std::allocator<Aws::S3::Model::CompletedPart>>::
  construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>
            ((allocator *)pvVar1,pCVar7,pCVar3);
  local_14 = (CompletedPart *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::CompletedPart*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
             ::base((__normal_iterator<Aws::S3::Model::CompletedPart*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
                     *)&local_38);
    pCVar3 = (CompletedPart *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::S3::Model::CompletedPart>>
                         (local_1c,pCVar3,local_28,paVar6);
    local_14 = local_14 + 0x94;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::CompletedPart*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
             ::base((__normal_iterator<Aws::S3::Model::CompletedPart*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
                     *)&local_38);
    pCVar3 = (CompletedPart *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::S3::Model::CompletedPart>>
                         (pCVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::CompletedPart*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
             ::base((__normal_iterator<Aws::S3::Model::CompletedPart*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
                     *)&local_38);
    pCVar3 = (CompletedPart *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pCVar3,local_28,paVar6);
    local_14 = (CompletedPart *)(iVar4 + 0x94);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::CompletedPart*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
             ::base((__normal_iterator<Aws::S3::Model::CompletedPart*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
                     *)&local_38);
    pCVar3 = (CompletedPart *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
                         *)local_34);
    local_14 = (CompletedPart *)_S_relocate(pCVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
                         *)local_34);
    _Destroy<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart>(local_1c,local_20,paVar6)
    ;
  }
  _Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::
  _M_deallocate((_Vector_base<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
                 *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 2) * -0x6eb3e453);
  *(CompletedPart **)local_34 = local_28;
  *(CompletedPart **)(local_34 + 4) = local_14;
  *(CompletedPart **)(local_34 + 8) = local_28 + local_18 * 0x94;
  return;
}
