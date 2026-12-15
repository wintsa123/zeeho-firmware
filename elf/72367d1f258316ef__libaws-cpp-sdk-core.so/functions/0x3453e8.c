// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::FileSystem::DirectoryEntry>
// 地址：0x3453e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::FileSystem::DirectoryEntry>::destroy<Aws::FileSystem::DirectoryEntry>(Aws::FileSystem::DirectoryEntry*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::FileSystem::DirectoryEntry>::destroy<Aws::FileSystem::DirectoryEntry>
          (new_allocator<Aws::FileSystem::DirectoryEntry> *this,DirectoryEntry *param_1)

{
  Aws::FileSystem::DirectoryEntry::~DirectoryEntry(param_1);
  return;
}
