// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Aws::S3::Model::MetricsConfiguration>
// 地址：0x2e6d3c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::MetricsConfiguration,
   std::allocator<Aws::S3::Model::MetricsConfiguration>
   >::_M_realloc_insert<Aws::S3::Model::MetricsConfiguration>(__gnu_cxx::__normal_iterator<Aws::S3::Model::MetricsConfiguration*,
   std::vector<Aws::S3::Model::MetricsConfiguration,
   std::allocator<Aws::S3::Model::MetricsConfiguration> > >, Aws::S3::Model::MetricsConfiguration&&)
    */

void __thiscall
std::
vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>::
_M_realloc_insert<Aws::S3::Model::MetricsConfiguration>
          (vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
           *this,undefined4 param_2,type *param_3)

{
  vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
  *pvVar1;
  char cVar2;
  MetricsConfiguration *pMVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  MetricsConfiguration *pMVar7;
  undefined4 local_38;
  vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
  *local_34;
  undefined4 local_2c;
  MetricsConfiguration *local_28;
  int local_24;
  MetricsConfiguration *local_20;
  MetricsConfiguration *local_1c;
  uint local_18;
  MetricsConfiguration *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(MetricsConfiguration **)local_34;
  local_20 = *(MetricsConfiguration **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (MetricsConfiguration *)
             _Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
             ::_M_allocate((_Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pMVar7 = local_28 + local_24 * 0xe0;
  local_14 = local_28;
  pMVar3 = forward<Aws::S3::Model::MetricsConfiguration>(param_3);
  allocator_traits<std::allocator<Aws::S3::Model::MetricsConfiguration>>::
  construct<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration>
            ((allocator *)pvVar1,pMVar7,pMVar3);
  local_14 = (MetricsConfiguration *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::MetricsConfiguration*,std::vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::MetricsConfiguration*,std::vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>>
                     *)&local_38);
    pMVar3 = (MetricsConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration*,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                         (local_1c,pMVar3,local_28,paVar6);
    local_14 = local_14 + 0xe0;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::MetricsConfiguration*,std::vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::MetricsConfiguration*,std::vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>>
                     *)&local_38);
    pMVar3 = (MetricsConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration*,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                         (pMVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::MetricsConfiguration*,std::vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::MetricsConfiguration*,std::vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>>
                     *)&local_38);
    pMVar3 = (MetricsConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pMVar3,local_28,paVar6);
    local_14 = (MetricsConfiguration *)(iVar4 + 0xe0);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<Aws::S3::Model::MetricsConfiguration*,std::vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>>
             ::base((__normal_iterator<Aws::S3::Model::MetricsConfiguration*,std::vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>>
                     *)&local_38);
    pMVar3 = (MetricsConfiguration *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                         *)local_34);
    local_14 = (MetricsConfiguration *)_S_relocate(pMVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                         *)local_34);
    _Destroy<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
  ::_M_deallocate((_Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                   *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 5) * -0x49249249);
  *(MetricsConfiguration **)local_34 = local_28;
  *(MetricsConfiguration **)(local_34 + 4) = local_14;
  *(MetricsConfiguration **)(local_34 + 8) = local_28 + local_18 * 0xe0;
  return;
}
