// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x23c5d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::__detail::_State<char> >
   >::deallocate(std::allocator<std::__detail::_State<char> >&, std::__detail::_State<char>*,
   unsigned int) */

void std::allocator_traits<std::allocator<std::__detail::_State<char>>>::deallocate
               (allocator *param_1,_State *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::__detail::_State<char>>::deallocate(param_1,(uint)param_2);
  return;
}
