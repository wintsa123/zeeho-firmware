// 功能：deque：在末尾就地构造元素。
// 名称：emplace_back<Aws::FileSystem::DirectoryEntry>
// 地址：0x344af2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::deque<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::emplace_back<Aws::FileSystem::DirectoryEntry>(Aws::FileSystem::DirectoryEntry&&) */

void __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
emplace_back<Aws::FileSystem::DirectoryEntry>
          (deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
           *this,DirectoryEntry *param_1)

{
  DirectoryEntry *pDVar1;
  DirectoryEntry *pDVar2;

  if (*(int *)(this + 0x18) == *(int *)(this + 0x20) + -0x40) {
    pDVar1 = forward<Aws::FileSystem::DirectoryEntry>((type *)param_1);
    _M_push_back_aux<Aws::FileSystem::DirectoryEntry>(this,pDVar1);
  }
  else {
    pDVar2 = *(DirectoryEntry **)(this + 0x18);
    pDVar1 = forward<Aws::FileSystem::DirectoryEntry>((type *)param_1);
    allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry>>::
    construct<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry>
              ((allocator *)this,pDVar2,pDVar1);
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + 0x40;
  }
  return;
}
