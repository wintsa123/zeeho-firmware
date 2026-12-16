// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3d3b1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const>
   >::deallocate(std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const>*, unsigned int) */

void __gnu_cxx::
     new_allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>
     ::deallocate(reference_wrapper *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
