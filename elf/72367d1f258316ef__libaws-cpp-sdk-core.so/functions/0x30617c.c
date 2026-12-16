// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::FileSystem::DirectoryEntry>
// 地址：0x30617c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry>>::
     destroy<Aws::FileSystem::DirectoryEntry>(allocator *param_1,DirectoryEntry *param_2)

{
  destroy<Aws::FileSystem::DirectoryEntry>(param_1,param_2);
  return;
}
