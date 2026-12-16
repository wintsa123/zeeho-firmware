// 功能：deque<DirectoryEntry>::_S_max_size：取 min(allocator_traits::max_size, PTRDIFF_MAX/sizeof(DirectoryEntry)) 作为最大元素数。
// 名称：_S_max_size
// 地址：0x345a50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_S_max_size(std::allocator<Aws::FileSystem::DirectoryEntry> const&) */

uint std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
     _S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x7fffffff;
  local_10[0] = allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry>>::max_size(param_1)
  ;
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
