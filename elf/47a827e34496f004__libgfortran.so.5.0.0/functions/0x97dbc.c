// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、FUN_000229f8、pthread_mutex_unlock、FUN_00022a1c、memset，操作全局量 DAT_000c4830、DAT_000c4850，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097dbc
// 地址：0x97dbc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00097dbc(void)

{
  size_t __n;
  int iVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 extraout_r3;
  char *pcVar2;
  size_t sVar3;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4830);
  if (DAT_000c4850 == 0) {
    DAT_000c4850 = FUN_000229f8(0x10,1,extraout_r2,extraout_r3,in_r3);
    DAT_000c484c = 0x10;
  }
  __n = DAT_000c484c;
  if ((int)DAT_000c4848 < (int)DAT_000c484c) {
    pcVar2 = (char *)(DAT_000c4850 + DAT_000c4848);
    sVar3 = DAT_000c4848;
    do {
      if (*pcVar2 == '\0') {
        DAT_000c4848 = sVar3 + 1;
        *pcVar2 = '\x01';
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4830);
        return -10 - sVar3;
      }
      sVar3 = sVar3 + 1;
      pcVar2 = pcVar2 + 1;
    } while (sVar3 != DAT_000c484c);
  }
  DAT_000c484c = DAT_000c484c << 1;
  iVar1 = FUN_00022a1c();
  DAT_000c4850 = iVar1;
  memset((void *)(iVar1 + __n),0,__n);
  DAT_000c4848 = __n + 1;
  *(undefined1 *)(iVar1 + __n) = 1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4830);
  return -10 - __n;
}
