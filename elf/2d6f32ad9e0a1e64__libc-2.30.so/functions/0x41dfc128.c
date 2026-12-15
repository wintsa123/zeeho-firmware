// 功能：实现 posix_spawn_file_actions_addclose：处理相关业务逻辑；调用 FUN_41dfc22c、FUN_41dfc0a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：posix_spawn_file_actions_addclose
// 地址：0x41dfc128
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawn_file_actions_addclose(posix_spawn_file_actions_t *__file_actions,int __fd)

{
  int iVar1;
  __spawn_action *p_Var2;

  iVar1 = FUN_41dfc22c(__fd);
  if (iVar1 == 0) {
    return 9;
  }
  iVar1 = __file_actions->__used;
  if (iVar1 == __file_actions->__allocated) {
    iVar1 = FUN_41dfc0a8(__file_actions);
    if (iVar1 != 0) {
      return 0xc;
    }
    iVar1 = __file_actions->__used;
  }
  p_Var2 = __file_actions->__actions;
  *(undefined4 *)(p_Var2 + iVar1 * 0x14) = 0;
  *(int *)(p_Var2 + iVar1 * 0x14 + 4) = __fd;
  __file_actions->__used = iVar1 + 1;
  return 0;
}
