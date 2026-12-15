// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x2ea16e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>
   >::deallocate(std::allocator<Aws::Endpoint::EndpointParameter>&,
   Aws::Endpoint::EndpointParameter*, unsigned int) */

void std::allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::deallocate
               (allocator *param_1,EndpointParameter *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::deallocate
            ((EndpointParameter *)param_1,(uint)param_2);
  return;
}
