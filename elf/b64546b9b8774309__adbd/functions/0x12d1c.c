// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00012d1c
// 地址：0x12d1c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00012d1c(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  if (DAT_000e6488 << 0x1f < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb.c","send_auth_request");
    pFVar1 = stderr;
    *piVar3 = iVar2;
    fwrite("Calling send_auth_request\n",1,0x1a,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar2;
  }
  iVar2 = FUN_000181a0((undefined4 *)(param_1 + 0x88),0x14);
  if (iVar2 == 0x14) {
    iVar2 = FUN_00012ba0();
    uVar5 = *(undefined4 *)(param_1 + 0x8c);
    uVar7 = *(undefined4 *)(param_1 + 0x90);
    uVar6 = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(iVar2 + 0x28) = uVar5;
    *(undefined4 *)(iVar2 + 0x2c) = uVar7;
    *(undefined4 *)(iVar2 + 0x30) = uVar6;
    uVar5 = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(iVar2 + 0x18) = 0x14;
    *(undefined4 *)(iVar2 + 0xc) = 0x48545541;
    *(undefined4 *)(iVar2 + 0x34) = uVar5;
    *(undefined4 *)(iVar2 + 0x10) = 1;
    FUN_0001613c(iVar2,param_1);
    return;
  }
  if (DAT_000e6488 << 0x1f < 0) {
    piVar3 = __errno_location();
    iVar4 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb.c","send_auth_request");
    pFVar1 = stderr;
    *piVar3 = iVar4;
    fprintf(pFVar1,"Error generating token ret=%d\n",iVar2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar4;
    return;
  }
  return;
}
