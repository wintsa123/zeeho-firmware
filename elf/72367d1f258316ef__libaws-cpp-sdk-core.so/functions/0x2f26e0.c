// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::FileSystem::DirectoryEntry>
// 地址：0x2f26e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::FileSystem::DirectoryEntry>::destroy<Aws::FileSystem::DirectoryEntry>
          (new_allocator<Aws::FileSystem::DirectoryEntry> *this,DirectoryEntry *param_1)

{
  destroy<Aws::FileSystem::DirectoryEntry>(this,param_1);
  return;
}
