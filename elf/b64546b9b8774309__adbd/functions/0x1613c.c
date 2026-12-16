// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_0001613c
// 地址：0x1613c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001613c(int param_1,int param_2)

{
  FILE *__s;
  int *piVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  int local_1c [2];

  *(uint *)(param_1 + 0x20) = ~*(uint *)(param_1 + 0xc);
  iVar2 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar2 = 0;
    pbVar4 = (byte *)(param_1 + 0x24);
    do {
      pbVar3 = pbVar4 + 1;
      iVar2 = iVar2 + (uint)*pbVar4;
      pbVar4 = pbVar3;
    } while ((byte *)(*(int *)(param_1 + 0x18) + 0x24 + param_1) != pbVar3);
  }
  *(int *)(param_1 + 0x1c) = iVar2;
  local_1c[0] = param_1;
  if (param_2 == 0) {
    if (DAT_000e6488 << 0x1c < 0) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","transport.c","send_packet");
      __s = stderr;
      *piVar1 = iVar2;
      fwrite("Transport is null \n",1,0x13,__s);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar1 = iVar2;
    }
    else {
      piVar1 = __errno_location();
    }
    *piVar1 = 0;
    FUN_00012a14("Transport is null");
  }
  iVar2 = FUN_0001542c(*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x58),local_1c);
  if (iVar2 == 0) {
    return;
  }
  FUN_00012a14("cannot enqueue packet on transport socket");
  return;
}
