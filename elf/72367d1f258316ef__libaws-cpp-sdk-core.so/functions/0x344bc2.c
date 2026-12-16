// 功能：deque<DirectoryEntry>::_M_pop_front_aux：析构当前首元素、释放其缓冲区节点并调用 _M_set_node 切换到下一个节点。
// 名称：_M_pop_front_aux
// 地址：0x344bc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_M_pop_front_aux() */

void __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_pop_front_aux(deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                 *this)

{
  allocator *paVar1;

  paVar1 = (allocator *)
           _Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
           ::_M_get_Tp_allocator
                     ((_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                       *)this);
  allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry>>::
  destroy<Aws::FileSystem::DirectoryEntry>(paVar1,*(DirectoryEntry **)(this + 8));
  _Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
  _M_deallocate_node((_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                      *)this,*(DirectoryEntry **)(this + 0xc));
  _Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
  ::_M_set_node((_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
                 *)(this + 8),(DirectoryEntry **)(*(int *)(this + 0x14) + 4));
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  return;
}
