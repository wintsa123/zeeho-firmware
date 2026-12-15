// 功能：deque：在末尾添加元素。
// 名称：push_back
// 地址：0x3440ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::push_back(Aws::FileSystem::DirectoryEntry&&) */

void __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
push_back(deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
          *this,DirectoryEntry *param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::FileSystem::DirectoryEntry&>(param_1);
  emplace_back<Aws::FileSystem::DirectoryEntry>(this,(DirectoryEntry *)ptVar1);
  return;
}
