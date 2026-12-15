// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3c3e62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >
   >::deallocate(std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >&,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*, unsigned int) */

void std::allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>::
     deallocate(allocator *param_1,shared_ptr *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>::deallocate
            ((shared_ptr *)param_1,(uint)param_2);
  return;
}
