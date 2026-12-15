// 功能：std::_Destroy<DirectoryEntry*> 配 allocator 重载：对区间逐个调用元素析构（DirectoryEntry 的析构在别处显式执行），此处作无操作收尾。
// 名称：_Destroy<Aws::FileSystem::DirectoryEntry*,Aws::FileSystem::DirectoryEntry>
// 地址：0x3452f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::FileSystem::DirectoryEntry*,
   Aws::FileSystem::DirectoryEntry>(Aws::FileSystem::DirectoryEntry*,
   Aws::FileSystem::DirectoryEntry*, std::allocator<Aws::FileSystem::DirectoryEntry>&) */

void std::_Destroy<Aws::FileSystem::DirectoryEntry*,Aws::FileSystem::DirectoryEntry>
               (DirectoryEntry *param_1,DirectoryEntry *param_2,allocator *param_3)

{
  _Destroy<Aws::FileSystem::DirectoryEntry*>(param_1,param_2);
  return;
}
