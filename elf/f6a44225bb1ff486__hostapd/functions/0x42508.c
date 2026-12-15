// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00032478、close、FUN_0003e2b4、unlink、free，使用字符串 "Control interface directory not empty - leavi…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00042508
// 地址：0x42508
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00042508(int param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *__ptr;
  undefined4 *puVar4;
  undefined4 uVar5;

  if (-1 < *(int *)(param_1 + 0x1c)) {
    FUN_00032478();
    close(*(int *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    pcVar1 = (char *)FUN_0003e2b4(param_1);
    if (pcVar1 != (char *)0x0) {
      unlink(pcVar1);
      free(pcVar1);
    }
    if ((*(char **)(param_1 + 0x28) != (char *)0x0) &&
       (iVar2 = rmdir(*(char **)(param_1 + 0x28)), iVar2 < 0)) {
      piVar3 = __errno_location();
      if (*piVar3 == 0x27) {
        FUN_000337a0(2,"Control interface directory not empty - leaving it behind");
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x28);
        pcVar1 = strerror(*piVar3);
        FUN_000337a0(5,"rmdir[ctrl_interface=%s]: %s",uVar5,pcVar1);
      }
    }
  }
  free(*(void **)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = 0;
  __ptr = *(undefined4 **)(param_1 + 0x20);
  puVar4 = (undefined4 *)*__ptr;
  while (__ptr != (undefined4 *)(param_1 + 0x20)) {
    free(__ptr);
    __ptr = puVar4;
    puVar4 = (undefined4 *)*puVar4;
  }
  return;
}
