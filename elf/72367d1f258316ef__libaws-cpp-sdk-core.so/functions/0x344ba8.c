// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::FileSystem::DirectoryEntry>
// 地址：0x344ba8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry>
   >::destroy<Aws::FileSystem::DirectoryEntry>(std::allocator<Aws::FileSystem::DirectoryEntry>&,
   Aws::FileSystem::DirectoryEntry*) */

void std::allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry>>::
     destroy<Aws::FileSystem::DirectoryEntry>(allocator *param_1,DirectoryEntry *param_2)

{
  __gnu_cxx::new_allocator<Aws::FileSystem::DirectoryEntry>::
  destroy<Aws::FileSystem::DirectoryEntry>
            ((new_allocator<Aws::FileSystem::DirectoryEntry> *)param_1,param_2);
  return;
}
