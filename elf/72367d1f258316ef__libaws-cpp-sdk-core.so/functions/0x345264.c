// 功能：_Deque_base 的 _M_deallocate_node：按 __deque_buf_size 计算元素块大小并 deallocate 单个节点缓冲区。
// 名称：_M_deallocate_node
// 地址：0x345264
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_M_deallocate_node(Aws::FileSystem::DirectoryEntry*) */

void __thiscall
std::_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_deallocate_node(_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                   *this,DirectoryEntry *param_1)

{
  uint uVar1;

  uVar1 = __deque_buf_size(0x40);
  allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry>>::deallocate
            ((allocator *)this,param_1,uVar1);
  return;
}
