// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000256e0、close、unlink、FUN_000bf170、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c0484
// 地址：0xc0484
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c0484(int *param_1)

{
  int *piVar1;
  void *pvVar2;
  int *piVar3;

  if (-1 < param_1[1]) {
    FUN_000256e0();
    close(param_1[1]);
  }
  if (*(char **)(*param_1 + 0x1c) != (char *)0x0) {
    unlink(*(char **)(*param_1 + 0x1c));
  }
  piVar1 = (int *)param_1[2];
  piVar3 = (int *)*piVar1;
  while (piVar1 != param_1 + 2) {
    pvVar2 = (void *)FUN_000bf170();
    free(pvVar2);
    piVar1 = piVar3;
    piVar3 = (int *)*piVar3;
  }
  piVar1 = (int *)param_1[5];
  piVar3 = (int *)*piVar1;
  while (piVar1 != param_1 + 5) {
    pvVar2 = (void *)FUN_000bf170();
    free(pvVar2);
    piVar1 = piVar3;
    piVar3 = (int *)*piVar3;
  }
  free(param_1);
  return;
}
