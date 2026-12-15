// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::QueueConfiguration>
// 地址：0x2e49b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::QueueConfiguration,
   std::allocator<Aws::S3::Model::QueueConfiguration>
   >::_M_realloc_insert<Aws::S3::Model::QueueConfiguration>(__gnu_cxx::__normal_iterator<Aws::S3::Model::QueueConfiguration*,
   std::vector<Aws::S3::Model::QueueConfiguration,
   std::allocator<Aws::S3::Model::QueueConfiguration> > >, Aws::S3::Model::QueueConfiguration&&) */

void __thiscall
std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>::
_M_realloc_insert<Aws::S3::Model::QueueConfiguration>
          (vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
           *this,undefined4 param_2,type *param_3)

{
  vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
  *pvVar1;
  char cVar2;
  QueueConfiguration *pQVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  QueueConfiguration *pQVar7;
  undefined4 local_38;
  vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
  *local_34;
  undefined4 local_2c;
  QueueConfiguration *local_28;
  int local_24;
  QueueConfiguration *local_20;
  QueueConfiguration *local_1c;
  uint local_18;
  QueueConfiguration *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(QueueConfiguration **)local_34;
  local_20 = *(QueueConfiguration **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (QueueConfiguration *)
             _Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
             ::_M_allocate((_Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pQVar7 = local_28 + local_24 * 0x60;
  local_14 = local_28;
  pQVar3 = forward<Aws::S3::Model::QueueConfiguration>(param_3);
  allocator_traits<std::allocator<Aws::S3::Model::QueueConfiguration>>::
  construct<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration>
            ((allocator *)pvVar1,pQVar7,pQVar3);
  local_14 = (QueueConfiguration *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::QueueConfiguration*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::QueueConfiguration*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
                     *)&local_38);
    pQVar3 = (QueueConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::allocator<Aws::S3::Model::QueueConfiguration>>
                         (local_1c,pQVar3,local_28,paVar6);
    local_14 = local_14 + 0x60;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::QueueConfiguration*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::QueueConfiguration*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
                     *)&local_38);
    pQVar3 = (QueueConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::allocator<Aws::S3::Model::QueueConfiguration>>
                         (pQVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::QueueConfiguration*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::QueueConfiguration*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
                     *)&local_38);
    pQVar3 = (QueueConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pQVar3,local_28,paVar6);
    local_14 = (QueueConfiguration *)(iVar4 + 0x60);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::QueueConfiguration*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::QueueConfiguration*,std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>>
                     *)&local_38);
    pQVar3 = (QueueConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
                         *)local_34);
    local_14 = (QueueConfiguration *)_S_relocate(pQVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
                         *)local_34);
    _Destroy<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
  ::_M_deallocate((_Vector_base<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
                   *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 5) * -0x55555555);
  *(QueueConfiguration **)local_34 = local_28;
  *(QueueConfiguration **)(local_34 + 4) = local_14;
  *(QueueConfiguration **)(local_34 + 8) = local_28 + local_18 * 0x60;
  return;
}
