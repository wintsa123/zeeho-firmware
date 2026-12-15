// 功能：实现 mnt_free_tabdiff：清理、释放相关资源或注销对象；调用 getpid、fprintf、FUN_0001feb0、mnt_unref_fs、free，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_free_tabdiff
// 地址：0x20094
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_free_tabdiff(void *param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  int iVar2;
  int *piVar3;
  int *piVar4;

  param0 = stderr;
  if (param_1 == (void *)0x0) {
    return;
  }
  if (DAT_00058808 << 0x15 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","DIFF");
    FUN_0001feb0(param_1,&DAT_000415cc);
  }
  piVar4 = *(int **)((int)param_1 + 4);
  while (piVar4 != (int *)((int)param_1 + 4)) {
    iVar2 = *piVar4;
    piVar3 = (int *)piVar4[1];
    iVar1 = piVar4[-1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    mnt_unref_fs(iVar1);
    mnt_unref_fs(piVar4[-2]);
    free(piVar4 + -3);
    piVar4 = *(int **)((int)param_1 + 4);
  }
  free(param_1);
  return;
}
