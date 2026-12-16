// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、FUN_00022620、FUN_00022648、FUN_00018d3c，操作全局量 DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018e30
// 地址：0x18e30
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00018e30(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int __fd;
  int iVar4;
  int iVar5;

  piVar3 = (int *)*param_2;
  if (piVar3 != (int *)0x0) {
    iVar4 = piVar3[8];
    __fd = piVar3[9];
    pthread_mutex_lock((pthread_mutex_t *)piVar3[4]);
    iVar5 = piVar3[5];
    piVar3[5] = 1;
    pthread_mutex_unlock((pthread_mutex_t *)piVar3[4]);
    if (iVar5 == 0) {
      FUN_00022620(*piVar3);
    }
    else {
      if (*piVar3 != 0) {
        FUN_00022648(piVar3);
      }
      FUN_00018d3c(piVar3 + 4);
      (*DAT_00075874)(*param_2);
    }
    FUN_00039600(iVar4,__fd);
    close(__fd);
  }
  pcVar1 = DAT_00075874;
  uVar2 = *param_1;
  *param_2 = 0;
  (*pcVar1)(uVar2);
  *param_1 = 0;
  return;
}
