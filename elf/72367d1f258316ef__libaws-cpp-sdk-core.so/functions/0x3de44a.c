// 功能：把单个 Aws::Endpoint::EndpointParameter 从源对象迁移到目标地址：在目标位置 move 构造（allocator_traits::construct 配合 std::move），随后销毁源对象。
// 名称：__relocate_object_a<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
// 地址：0x3de44a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::Endpoint::EndpointParameter, Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> >(Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*, std::allocator<Aws::Endpoint::EndpointParameter>&) */

void std::
     __relocate_object_a<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
               (EndpointParameter *param_1,EndpointParameter *param_2,allocator *param_3)

{
  type *ptVar1;
  EndpointParameter *pEVar2;

  ptVar1 = move<Aws::Endpoint::EndpointParameter&>(param_2);
  allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::
  construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
            (param_3,param_1,ptVar1);
  pEVar2 = __addressof<Aws::Endpoint::EndpointParameter>(param_2);
  allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::
  destroy<Aws::Endpoint::EndpointParameter>(param_3,pEVar2);
  return;
}
