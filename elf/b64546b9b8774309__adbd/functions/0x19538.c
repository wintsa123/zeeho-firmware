// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、LS，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00019538
// 地址：0x19538
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00019538(int param_1,undefined4 *param_2)

{
  FILE *param0;
  undefined4 uVar1;
  ssize_t sVar2;
  int *piVar3;
  char *param4;
  int iVar4;
  int iVar5;
  undefined4 *__buf;
  size_t __n;

  if (DAT_000e6488 << 0x1e < 0) {
    piVar3 = __errno_location();
    iVar4 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","local_socket_enqueue");
    *piVar3 = iVar4;
    fprintf(stderr,"LS(%d): enqueue %d\n",*(int *)(param_1 + 8),param_2[1]);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar4;
  }
  iVar4 = *(int *)(param_1 + 0x38);
  __buf = param_2 + 9;
  param_2[2] = __buf;
  if (iVar4 == 0) {
    __n = param_2[1];
    while (__n != 0) {
      iVar4 = *(int *)(param_1 + 0x34);
      while (sVar2 = write(iVar4,__buf,__n), sVar2 == -1) {
        piVar3 = __errno_location();
        iVar5 = *piVar3;
        if (iVar5 != 4) goto LAB_00019634;
      }
      if (sVar2 < 1) {
        if (sVar2 != 0) {
          piVar3 = __errno_location();
          iVar5 = *piVar3;
LAB_00019634:
          if (iVar5 == 0xb) {
            if (param_2[1] != 0) {
              iVar4 = *(int *)(param_1 + 0x38);
              *param_2 = 0;
              if (iVar4 != 0) goto LAB_0001955e;
              *(undefined4 **)(param_1 + 0x38) = param_2;
              goto LAB_00019562;
            }
            break;
          }
        }
        if (DAT_000e6488 << 0x1e < 0) {
          piVar3 = __errno_location();
          iVar4 = *piVar3;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","sockets.c","local_socket_enqueue");
          *piVar3 = iVar4;
          param0 = stderr;
          iVar5 = *(int *)(param_1 + 8);
          param4 = strerror(iVar4);
          fprintf(param0,"LS(%d): not ready, errno=%d: %s\n",iVar5,iVar4,param4);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
          *piVar3 = iVar4;
        }
        (**(code **)(param_1 + 0x48))(param_1);
        return 1;
      }
      __n = param_2[1] - sVar2;
      __buf = (undefined4 *)(param_2[2] + sVar2);
      param_2[1] = __n;
      param_2[2] = __buf;
    }
    free(param_2);
    uVar1 = 0;
  }
  else {
    *param_2 = 0;
LAB_0001955e:
    **(undefined4 **)(param_1 + 0x3c) = param_2;
LAB_00019562:
    *(undefined4 **)(param_1 + 0x3c) = param_2;
    FUN_00014b5c(param_1 + 0x18,2);
    uVar1 = 1;
  }
  return uVar1;
}
