// 功能：_Deque_base 的 _M_deallocate_map：取得 map 分配器并 deallocate 用于存放节点指针的指针数组。
// 名称：_M_deallocate_map
// 地址：0x344a0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_M_deallocate_map(Aws::FileSystem::DirectoryEntry**, unsigned int) */

void __thiscall
std::_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_deallocate_map(_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                  *this,DirectoryEntry **param_1,uint param_2)

{
  allocator aaStack_c [4];

  _M_get_map_allocator();
  allocator_traits<std::allocator<Aws::FileSystem::DirectoryEntry*>>::deallocate
            (aaStack_c,param_1,param_2);
  allocator<Aws::FileSystem::DirectoryEntry*>::~allocator
            ((allocator<Aws::FileSystem::DirectoryEntry*> *)aaStack_c);
  return;
}
