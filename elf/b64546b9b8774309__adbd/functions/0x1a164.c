// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_0001a164
// 地址：0x1a164
// 组件：adbd
// 反编译器：Ghidra 12.2

void * FUN_0001a164(void *param_1)

{
  FILE *pFVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (DAT_000e6488 << 0x1e < 0) {
    piVar3 = __errno_location();
    iVar4 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","create_smart_socket");
    pFVar1 = stderr;
    *piVar3 = iVar4;
    fwrite("Creating smart socket \n",1,0x17,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar4;
  }
  pvVar2 = calloc(1,0x54);
  iVar4 = DAT_000e6488;
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000129d0("cannot allocate socket");
  }
  *(undefined4 *)((int)pvVar2 + 0x40) = 0x19cad;
  *(undefined **)((int)pvVar2 + 0x48) = &DAT_0001863d;
  *(void **)((int)pvVar2 + 0x4c) = param_1;
  *(undefined1 **)((int)pvVar2 + 0x44) = &LAB_0001947c_1;
  if (iVar4 << 0x1e < 0) {
    piVar3 = __errno_location();
    iVar5 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","create_smart_socket");
    pFVar1 = stderr;
    iVar4 = *(int *)((int)pvVar2 + 8);
    *piVar3 = iVar5;
    fprintf(pFVar1,"SS(%d): created %p\n",iVar4,param_1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar5;
    return pvVar2;
  }
  return pvVar2;
}
