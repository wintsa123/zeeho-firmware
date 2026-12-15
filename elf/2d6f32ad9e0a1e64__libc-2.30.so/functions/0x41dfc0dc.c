// 功能：实现 posix_spawn_file_actions_destroy：清理、释放相关资源或注销对象；调用 free，操作全局量 LAB_41dfc11e，根据条件分支处理，包含循环遍历。
// 名称：posix_spawn_file_actions_destroy
// 地址：0x41dfc0dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawn_file_actions_destroy(posix_spawn_file_actions_t *__file_actions)

{
  __spawn_action *__ptr;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __file_actions->__used;
  __ptr = __file_actions->__actions;
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      while( true ) {
        iVar2 = iVar3 * 0x14;
        if (*(int *)(__ptr + iVar2) != 2) break;
        iVar3 = iVar3 + 1;
        free(*(void **)(__ptr + iVar2 + 8));
        iVar1 = __file_actions->__used;
        __ptr = __file_actions->__actions;
        if (iVar1 <= iVar3) goto LAB_41dfc11e;
      }
      if (*(int *)(__ptr + iVar2) == 3) {
        free(*(void **)(__ptr + iVar2 + 4));
        iVar1 = __file_actions->__used;
        __ptr = __file_actions->__actions;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
LAB_41dfc11e:
  free(__ptr);
  return 0;
}
