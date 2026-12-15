// 功能：通过过程链接表转发对 std::_Deque_base::_M_destroy_nodes 的调用。
// 名称：_M_destroy_nodes
// 地址：0x2f90dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_destroy_nodes(_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                 *this,DirectoryEntry **param_1,DirectoryEntry **param_2)

{
  _M_destroy_nodes(this,param_1,param_2);
  return;
}
