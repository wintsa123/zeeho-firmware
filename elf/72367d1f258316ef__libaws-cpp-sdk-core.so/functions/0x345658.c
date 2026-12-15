// 功能：_Deque_base 的 _M_create_nodes：在给定的节点指针区间内逐块调用 _M_allocate_node 分配缓冲区。
// 名称：_M_create_nodes
// 地址：0x345658
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_M_create_nodes(Aws::FileSystem::DirectoryEntry**, Aws::FileSystem::DirectoryEntry**) */

void __thiscall
std::_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_create_nodes(_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                *this,DirectoryEntry **param_1,DirectoryEntry **param_2)

{
  DirectoryEntry *pDVar1;
  DirectoryEntry **local_c;

  for (local_c = param_1; local_c < param_2; local_c = local_c + 1) {
    pDVar1 = (DirectoryEntry *)_M_allocate_node(this);
    *local_c = pDVar1;
  }
  return;
}
