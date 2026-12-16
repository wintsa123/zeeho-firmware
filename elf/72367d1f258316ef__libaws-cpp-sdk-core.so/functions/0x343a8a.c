// 功能：queue：返回元素数量。
// 名称：size
// 地址：0x343a8a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::queue<Aws::FileSystem::DirectoryEntry, std::deque<Aws::FileSystem::DirectoryEntry,
   std::allocator<Aws::FileSystem::DirectoryEntry> > >::size() const */

undefined4 __thiscall
std::
queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
::size(queue<Aws::FileSystem::DirectoryEntry,std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>>
       *this)

{
  undefined4 uVar1;

  uVar1 = deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
          size((deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                *)this);
  return uVar1;
}
