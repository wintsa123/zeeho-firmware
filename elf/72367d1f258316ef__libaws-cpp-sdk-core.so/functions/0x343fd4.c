// 功能：析构 _Deque_base 对象。
// 名称：~_Deque_base
// 地址：0x343fd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::~_Deque_base() */

_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>> *
__thiscall
std::_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
~_Deque_base(_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
             *this)

{
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(DirectoryEntry ***)(this + 0x14),
                     (DirectoryEntry **)(*(int *)(this + 0x24) + 4));
    _M_deallocate_map(this,*(DirectoryEntry ***)this,*(uint *)(this + 4));
  }
  _Deque_impl::~_Deque_impl((_Deque_impl *)this);
  return this;
}
