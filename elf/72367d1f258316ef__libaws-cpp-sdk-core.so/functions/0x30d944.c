// 功能：通过过程链接表转发对 std::deque::emplace_back 的调用。
// 名称：emplace_back<Aws::FileSystem::DirectoryEntry>
// 地址：0x30d944
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
emplace_back<Aws::FileSystem::DirectoryEntry>
          (deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
           *this,DirectoryEntry *param_1)

{
  emplace_back<Aws::FileSystem::DirectoryEntry>(this,param_1);
  return;
}
