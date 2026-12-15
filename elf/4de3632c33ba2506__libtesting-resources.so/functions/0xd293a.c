// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0xd293a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<testing::internal::TraceInfo>::max_size() const */

undefined4 __gnu_cxx::new_allocator<testing::internal::TraceInfo>::max_size(void)

{
  return 0x3ffffff;
}
