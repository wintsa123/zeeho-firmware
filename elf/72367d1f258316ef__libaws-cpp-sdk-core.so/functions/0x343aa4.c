// 功能：queue：访问首元素。
// 名称：front
// 地址：0x343aa4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::queue<Aws::FileSystem::DirectoryEntry, std::deque<Aws::FileSystem::DirectoryEntry,
   std::allocator<Aws::FileSystem::DirectoryEntry> > >::front() */

undefined4
std::
queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
::front(void)

{
  undefined4 uVar1;

  uVar1 = deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
          front();
  return uVar1;
}
