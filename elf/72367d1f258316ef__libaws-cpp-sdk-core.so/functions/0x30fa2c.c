// 功能：通过过程链接表转发对 std::deque::push_back 的调用。
// 名称：push_back
// 地址：0x30fa2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
push_back(deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
          *this,DirectoryEntry *param_1)

{
  push_back(this,param_1);
  return;
}
