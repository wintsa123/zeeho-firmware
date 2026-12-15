// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x54082
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::max_size() const */

undefined4 __gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::max_size(void)

{
  return 0x1fffffff;
}
