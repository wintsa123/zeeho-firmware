// 功能：std：复制 backward。
// 名称：copy_backward<Aws::FileSystem::DirectoryEntry**,Aws::FileSystem::DirectoryEntry**>
// 地址：0x345d64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::FileSystem::DirectoryEntry** std::copy_backward<Aws::FileSystem::DirectoryEntry**,
   Aws::FileSystem::DirectoryEntry**>(Aws::FileSystem::DirectoryEntry**,
   Aws::FileSystem::DirectoryEntry**, Aws::FileSystem::DirectoryEntry**) */

DirectoryEntry **
std::copy_backward<Aws::FileSystem::DirectoryEntry**,Aws::FileSystem::DirectoryEntry**>
          (DirectoryEntry **param_1,DirectoryEntry **param_2,DirectoryEntry **param_3)

{
  DirectoryEntry **ppDVar1;
  DirectoryEntry **ppDVar2;

  ppDVar1 = __miter_base<Aws::FileSystem::DirectoryEntry**>(param_1);
  ppDVar2 = __miter_base<Aws::FileSystem::DirectoryEntry**>(param_2);
  ppDVar1 = __copy_move_backward_a2<false,Aws::FileSystem::DirectoryEntry**,Aws::FileSystem::DirectoryEntry**>
                      (ppDVar1,ppDVar2,param_3);
  return ppDVar1;
}
