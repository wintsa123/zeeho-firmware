// 功能：std::queue<DirectoryEntry>::pop：调用底层 deque::pop_front 弹出队首元素。
// 名称：pop
// 地址：0x343abe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::queue<Aws::FileSystem::DirectoryEntry, std::deque<Aws::FileSystem::DirectoryEntry,
   std::allocator<Aws::FileSystem::DirectoryEntry> > >::pop() */

void __thiscall
std::
queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
::pop(queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
      *this)

{
  deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::pop_front
            ((deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
              *)this);
  return;
}
