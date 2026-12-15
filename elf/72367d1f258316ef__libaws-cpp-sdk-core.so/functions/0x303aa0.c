// 功能：通过过程链接表转发对 std::deque::_M_pop_front_aux 的调用。
// 名称：_M_pop_front_aux
// 地址：0x303aa0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_pop_front_aux(deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                 *this)

{
  _M_pop_front_aux(this);
  return;
}
