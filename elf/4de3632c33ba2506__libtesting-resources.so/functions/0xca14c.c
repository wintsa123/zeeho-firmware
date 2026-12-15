// 功能：vector<string>::_S_max_size：返回 allocator_traits::max_size 与常量 0x5555555 的较小值作为最大元素数。
// 名称：_S_max_size
// 地址：0xca14c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_S_max_size(std::allocator<std::__cxx11::string > const&) */

uint std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_S_max_size
               (allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x5555555;
  local_10[0] = allocator_traits<std::allocator<std::__cxx11::string>>::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
