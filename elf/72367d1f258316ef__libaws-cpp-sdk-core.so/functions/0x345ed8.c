// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a2<false,Aws::FileSystem::DirectoryEntry**,Aws::FileSystem::DirectoryEntry**>
// 地址：0x345ed8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::FileSystem::DirectoryEntry** std::__copy_move_backward_a2<false,
   Aws::FileSystem::DirectoryEntry**,
   Aws::FileSystem::DirectoryEntry**>(Aws::FileSystem::DirectoryEntry**,
   Aws::FileSystem::DirectoryEntry**, Aws::FileSystem::DirectoryEntry**) */

DirectoryEntry **
std::
__copy_move_backward_a2<false,Aws::FileSystem::DirectoryEntry**,Aws::FileSystem::DirectoryEntry**>
          (DirectoryEntry **param_1,DirectoryEntry **param_2,DirectoryEntry **param_3)

{
  DirectoryEntry **ppDVar1;
  DirectoryEntry **ppDVar2;
  DirectoryEntry **ppDVar3;
  DirectoryEntry **local_1c;
  DirectoryEntry **local_18;
  DirectoryEntry **local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  ppDVar1 = __niter_base<Aws::FileSystem::DirectoryEntry**>(param_1);
  ppDVar2 = __niter_base<Aws::FileSystem::DirectoryEntry**>(local_18);
  ppDVar3 = __niter_base<Aws::FileSystem::DirectoryEntry**>(local_1c);
  ppDVar1 = __copy_move_backward_a<false,Aws::FileSystem::DirectoryEntry**,Aws::FileSystem::DirectoryEntry**>
                      (ppDVar1,ppDVar2,ppDVar3);
  ppDVar1 = __niter_wrap<Aws::FileSystem::DirectoryEntry**>(&local_1c,ppDVar1);
  return ppDVar1;
}
