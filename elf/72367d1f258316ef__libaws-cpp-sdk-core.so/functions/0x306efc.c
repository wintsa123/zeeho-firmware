// 功能：通过过程链接表转发对 std::_Deque_base::_M_allocate_node 的调用。
// 名称：_M_allocate_node
// 地址：0x306efc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_allocate_node(_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                 *this)

{
  _M_allocate_node(this);
  return;
}
