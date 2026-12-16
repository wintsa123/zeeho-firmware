// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::FileSystem::DirectoryEntry>
// 地址：0x2fa48c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator<Aws::FileSystem::DirectoryEntry*>::allocator<Aws::FileSystem::DirectoryEntry>
               (allocator *param_1)

{
  allocator<Aws::FileSystem::DirectoryEntry>(param_1);
  return;
}
