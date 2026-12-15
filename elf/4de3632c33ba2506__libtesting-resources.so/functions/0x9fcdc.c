// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x9fcdc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::pair<char const*, std::__cxx11::string > >
   >::deallocate(std::allocator<std::pair<char const*, std::__cxx11::string > >&, std::pair<char
   const*, std::__cxx11::string >*, unsigned int) */

void std::allocator_traits<std::allocator<std::pair<char_const*,std::__cxx11::string>>>::deallocate
               (allocator *param_1,pair *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::pair<char_const*,std::__cxx11::string>>::deallocate
            ((pair *)param_1,(uint)param_2);
  return;
}
