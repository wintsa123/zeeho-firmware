// 功能：实现 _M_range_initialize<Aws::Endpoint::EndpointParameter_const*>：初始化、分配或创建对象并建立所需关联；调用 _M_range_initialize<Aws::Endpoint::EndpointParameter const*>、distance<Aws::Endpoint::EndpointParameter_const*>、_M_get_Tp_allocator、_S_check_init_len、_M_allocate，读写参数对象字段。
// 名称：_M_range_initialize<Aws::Endpoint::EndpointParameter_const*>
// 地址：0x2dfd94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter>
   >::_M_range_initialize<Aws::Endpoint::EndpointParameter const*>(Aws::Endpoint::EndpointParameter
   const*, Aws::Endpoint::EndpointParameter const*, std::forward_iterator_tag) */

void std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
     ::_M_range_initialize<Aws::Endpoint::EndpointParameter_const*>
               (_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                *param_1,EndpointParameter *param_2,EndpointParameter *param_3)

{
  uint uVar1;
  allocator *paVar2;
  uint uVar3;
  undefined4 uVar4;
  EndpointParameter *pEVar5;

  uVar1 = distance<Aws::Endpoint::EndpointParameter_const*>(param_2,param_3);
  paVar2 = (allocator *)
           _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           ::_M_get_Tp_allocator(param_1);
  uVar3 = _S_check_init_len(uVar1,paVar2);
  uVar4 = _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
          ::_M_allocate(param_1,uVar3);
  *(undefined4 *)param_1 = uVar4;
  *(uint *)(param_1 + 8) = *(int *)param_1 + uVar1 * 0x3c;
  pEVar5 = *(EndpointParameter **)param_1;
  paVar2 = (allocator *)
           _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           ::_M_get_Tp_allocator(param_1);
  pEVar5 = __uninitialized_copy_a<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
                     (param_2,param_3,pEVar5,paVar2);
  *(EndpointParameter **)(param_1 + 4) = pEVar5;
  return;
}
