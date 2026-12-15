// 功能：通过过程链接表转发对 std::deque::front 的调用。
// 名称：front
// 地址：0x30713c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
     front(void)

{
  front();
  return;
}
