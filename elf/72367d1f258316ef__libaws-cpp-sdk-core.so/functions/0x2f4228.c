// 功能：通过过程链接表转发对 std::deque::pop_front 的调用。
// 名称：pop_front
// 地址：0x2f4228
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
pop_front(deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
          *this)

{
  pop_front(this);
  return;
}
