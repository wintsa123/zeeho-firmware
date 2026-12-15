// 功能：返回 vector<unsigned int> 的最大元素数：取 allocator max_size 与 PTRDIFF_MAX/sizeof(unsigned int) 的较小值。
// 名称：_S_max_size
// 地址：0xd2306
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::_S_max_size(std::allocator<unsigned
   int> const&) */

uint std::vector<unsigned_int,std::allocator<unsigned_int>>::_S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x1fffffff;
  local_10[0] = allocator_traits<std::allocator<unsigned_int>>::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
