// 功能：通过过程链接表转发对 std::deque::begin 的调用。
// 名称：begin
// 地址：0x2f6cdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
     begin(void)

{
  begin();
  return;
}
