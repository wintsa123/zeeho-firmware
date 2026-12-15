// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3c945a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<Aws::Utils::Threading::ThreadTask*>
   >::deallocate(std::allocator<Aws::Utils::Threading::ThreadTask*>&,
   Aws::Utils::Threading::ThreadTask**, unsigned int) */

void std::allocator_traits<std::allocator<Aws::Utils::Threading::ThreadTask*>>::deallocate
               (allocator *param_1,ThreadTask **param_2,uint param_3)

{
  __gnu_cxx::new_allocator<Aws::Utils::Threading::ThreadTask*>::deallocate
            ((ThreadTask **)param_1,(uint)param_2);
  return;
}
