// 功能：通过过程链接表转发对 posix_spawn 的调用。
// 名称：posix_spawn
// 地址：0x2160c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int posix_spawn(pid_t *__pid,char *__path,posix_spawn_file_actions_t *__file_actions,
               posix_spawnattr_t *__attrp,char **__argv,char **__envp)

{
  int iVar1;

  iVar1 = posix_spawn(__pid,__path,__file_actions,__attrp,__argv,__envp);
  return iVar1;
}
