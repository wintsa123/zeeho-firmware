// 功能：构造 _Deque_impl 对象。
// 名称：_Deque_impl
// 地址：0x34514c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_Deque_impl::_Deque_impl() */

_Deque_impl * __thiscall
std::_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_Deque_impl::_Deque_impl(_Deque_impl *this)

{
  allocator<Aws::FileSystem::DirectoryEntry>::allocator
            ((allocator<Aws::FileSystem::DirectoryEntry> *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  _Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
  ::_Deque_iterator((_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
                     *)(this + 8));
  _Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
  ::_Deque_iterator((_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
                     *)(this + 0x18));
  return this;
}
