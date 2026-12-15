// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry>
// 地址：0x34576a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::FileSystem::DirectoryEntry>::construct<Aws::FileSystem::DirectoryEntry,
   Aws::FileSystem::DirectoryEntry>(Aws::FileSystem::DirectoryEntry*,
   Aws::FileSystem::DirectoryEntry&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::FileSystem::DirectoryEntry>::
construct<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry>
          (new_allocator<Aws::FileSystem::DirectoryEntry> *this,DirectoryEntry *param_1,
          DirectoryEntry *param_2)

{
  DirectoryEntry *pDVar1;
  DirectoryEntry *this_00;

  pDVar1 = std::forward<Aws::FileSystem::DirectoryEntry>((type *)param_2);
  this_00 = operator_new(0x40,param_1);
  Aws::FileSystem::DirectoryEntry::DirectoryEntry(this_00,pDVar1);
  return;
}
