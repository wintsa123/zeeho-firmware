// 功能：调用 FUN_41dfc890 并返回其结果。
// 名称：posix_spawnp
// 地址：0x41e2e948
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawnp(pid_t *__pid,char *__file,posix_spawn_file_actions_t *__file_actions,
                posix_spawnattr_t *__attrp,char **__argv,char **__envp)

{
  int iVar1;

  iVar1 = FUN_41dfc890(__pid);
  return iVar1;
}
