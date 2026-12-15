// 功能：返回 vector<testing::internal::TraceInfo> 的最大元素数：取 allocator max_size 与 PTRDIFF_MAX/sizeof(testing::internal::TraceInfo) 的较小值。
// 名称：_S_max_size
// 地址：0xd12b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo>
   >::_S_max_size(std::allocator<testing::internal::TraceInfo> const&) */

uint std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
     _S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x3ffffff;
  local_10[0] = allocator_traits<std::allocator<testing::internal::TraceInfo>>::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
