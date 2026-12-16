// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3cf9b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::function<void ()>**>
   >::deallocate(std::allocator<std::function<void ()>**>&, std::function<void ()>***, unsigned int)
    */

void std::allocator_traits<std::allocator<std::function<void()>**>>::deallocate
               (allocator *param_1,function ***param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::function<void()>**>::deallocate((function ***)param_1,(uint)param_2)
  ;
  return;
}
