// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 mnt_new_context、getpid、fprintf、FUN_000264f4、mnt_copy_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00027f14
// 地址：0x27f14
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00027f14(int param_1)

{
  FILE *param0;
  int iVar1;
  char *pcVar2;
  __pid_t param2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = mnt_new_context();
  param0 = stderr;
  if (iVar1 == 0) {
    return 0;
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_000264f4(iVar1,"<---- clone ---->");
  }
  iVar3 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(param_1 + 0x74);
  if (iVar3 != 0) {
    iVar3 = mnt_copy_fs(0);
    *(int *)(iVar1 + 0x10) = iVar3;
    if (iVar3 == 0) goto LAB_00027fbc;
  }
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  mnt_ref_table();
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
  mnt_ref_table(*(undefined4 *)(iVar1 + 0x20));
  pcVar2 = (char *)0x0;
  if ((*(char **)(param_1 + 0x70) == (char *)0x0) ||
     (pcVar2 = strdup(*(char **)(param_1 + 0x70)), pcVar2 != (char *)0x0)) {
    free(*(void **)(iVar1 + 0x70));
    *(char **)(iVar1 + 0x70) = pcVar2;
    pcVar2 = (char *)0x0;
    if ((*(char **)(param_1 + 0x78) == (char *)0x0) ||
       (pcVar2 = strdup(*(char **)(param_1 + 0x78)), pcVar2 != (char *)0x0)) {
      free(*(void **)(iVar1 + 0x78));
      *(char **)(iVar1 + 0x78) = pcVar2;
      pcVar2 = (char *)0x0;
      if ((*(char **)(param_1 + 0x84) == (char *)0x0) ||
         (pcVar2 = strdup(*(char **)(param_1 + 0x84)), pcVar2 != (char *)0x0)) {
        free(*(void **)(iVar1 + 0x84));
        uVar4 = *(undefined4 *)(param_1 + 0x40);
        *(char **)(iVar1 + 0x84) = pcVar2;
        uVar5 = *(undefined4 *)(param_1 + 0x44);
        *(undefined4 *)(iVar1 + 0x40) = uVar4;
        *(undefined4 *)(iVar1 + 0x44) = uVar5;
        mnt_context_reset_status(iVar1);
        uVar4 = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(iVar1 + 0x2c) = uVar4;
        return iVar1;
      }
    }
  }
LAB_00027fbc:
  mnt_free_context(iVar1);
  return 0;
}
