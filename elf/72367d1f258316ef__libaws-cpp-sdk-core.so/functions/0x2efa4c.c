// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry>
// 地址：0x2efa4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry>>::
     construct<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry>
               (allocator *param_1,DirectoryEntry *param_2,DirectoryEntry *param_3)

{
  construct<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry>
            (param_1,param_2,param_3);
  return;
}
