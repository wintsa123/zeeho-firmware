// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3535bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<Aws::Crt::StlAllocator<char> >::deallocate(Aws::Crt::StlAllocator<char>&,
   char*, unsigned int) */

void std::allocator_traits<Aws::Crt::StlAllocator<char>>::deallocate
               (StlAllocator *param_1,char *param_2,uint param_3)

{
  Aws::Crt::StlAllocator<char>::deallocate((char *)param_1,(uint)param_2);
  return;
}
