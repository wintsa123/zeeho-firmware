// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、newlocale、FUN_00097704、FUN_0009920c、strdup，操作全局量 DAT_000c4a1c、DAT_000c4a08，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00097ad4
// 地址：0x97ad4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00097b52) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00097ad4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;

  DAT_000c4a1c = newlocale(0,"C",(__locale_t)0x0);
  _DAT_000c4a10 = 0x7fffffff7fffffff;
  DAT_000c4a08 = 0xffffffff;
  DAT_000c4a0c = 0x7fffffff;
  if (-1 < DAT_000c49d4) {
    iVar2 = FUN_00097704(DAT_000c49d4);
    uVar5 = FUN_0009920c();
    uVar3 = DAT_000c4a10;
    uVar1 = DAT_000c4a14;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x60) = 0xc;
    *(undefined4 *)(iVar2 + 0x6c) = 2;
    *(undefined4 *)(iVar2 + 0x48) = 1;
    *(undefined4 *)(iVar2 + 0x5c) = 1;
    *(undefined4 *)(iVar2 + 100) = 3;
    *(undefined4 *)(iVar2 + 0x68) = 1;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x70) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 3;
    *(undefined4 *)(iVar2 + 0x88) = uVar3;
    *(undefined4 *)(iVar2 + 0x8c) = uVar1;
    *(undefined4 *)(iVar2 + 4) = uVar5;
    pcVar4 = strdup(s_stdin_000c46c4);
    *(char **)(iVar2 + 0xf0) = pcVar4;
    FUN_0009c994(iVar2,0);
    pthread_mutex_unlock((pthread_mutex_t *)(iVar2 + 200));
  }
  if (-1 < DAT_000c49d8) {
    iVar2 = FUN_00097704();
    uVar3 = FUN_00099214();
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 2;
    *(undefined4 *)(iVar2 + 0x60) = 0xc;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x70) = 0;
    *(undefined4 *)(iVar2 + 100) = 3;
    *(undefined4 *)(iVar2 + 0x38) = 3;
    *(undefined4 *)(iVar2 + 4) = uVar3;
    uVar3 = DAT_000c4a10;
    uVar1 = DAT_000c4a14;
    *(undefined4 *)(iVar2 + 0x30) = 1;
    *(undefined4 *)(iVar2 + 0x48) = 1;
    *(undefined4 *)(iVar2 + 0x88) = uVar3;
    *(undefined4 *)(iVar2 + 0x8c) = uVar1;
    *(undefined4 *)(iVar2 + 0x5c) = 1;
    *(undefined4 *)(iVar2 + 0x68) = 1;
    *(undefined4 *)(iVar2 + 0x24) = 1;
    pcVar4 = strdup(s_stdout_000c46cc);
    *(char **)(iVar2 + 0xf0) = pcVar4;
    FUN_0009c994(iVar2,0);
    pthread_mutex_unlock((pthread_mutex_t *)(iVar2 + 200));
  }
  if (-1 < DAT_000c49dc) {
    iVar2 = FUN_00097704();
    uVar3 = FUN_0009921c();
    *(undefined4 *)(iVar2 + 100) = 3;
    *(undefined4 *)(iVar2 + 0x60) = 0xc;
    *(undefined4 *)(iVar2 + 0x30) = 1;
    *(undefined4 *)(iVar2 + 0x48) = 1;
    *(undefined4 *)(iVar2 + 0x5c) = 1;
    *(undefined4 *)(iVar2 + 0x68) = 1;
    *(undefined4 *)(iVar2 + 0x24) = 1;
    *(undefined4 *)(iVar2 + 4) = uVar3;
    uVar3 = DAT_000c4a10;
    uVar1 = DAT_000c4a14;
    *(undefined4 *)(iVar2 + 0x6c) = 2;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x88) = uVar3;
    *(undefined4 *)(iVar2 + 0x8c) = uVar1;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x70) = 0;
    pcVar4 = strdup(s_stderr_000c46bc);
    *(char **)(iVar2 + 0xf0) = pcVar4;
    FUN_0009c994(iVar2,0x100);
    pthread_mutex_unlock((pthread_mutex_t *)(iVar2 + 200));
  }
  iVar2 = FUN_00097704(0xffffffff);
  pthread_mutex_unlock((pthread_mutex_t *)(iVar2 + 200));
  iVar2 = FUN_00097704(0xfffffffe);
  pthread_mutex_unlock((pthread_mutex_t *)(iVar2 + 200));
  return;
}
