// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x3c754e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter>
   >::_M_deallocate(Aws::Endpoint::EndpointParameter*, unsigned int) */

void __thiscall
std::_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
::_M_deallocate(_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                *this,EndpointParameter *param_1,uint param_2)

{
  if (param_1 != (EndpointParameter *)0x0) {
    allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
