// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x2410f6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::pair<char, char> >
   >::deallocate(std::allocator<std::pair<char, char> >&, std::pair<char, char>*, unsigned int) */

void std::allocator_traits<std::allocator<std::pair<char,char>>>::deallocate
               (allocator *param_1,pair *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::pair<char,char>>::deallocate((pair *)param_1,(uint)param_2);
  return;
}
