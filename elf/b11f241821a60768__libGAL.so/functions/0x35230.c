// 功能：实现 gcoOS_ReplaceDebugFile：输出日志或调试信息；调用 block、syscall、pthread_mutex_init、pthread_mutex_lock、pthread_mutex_unlock，使用字符串 "ERROR: Not enough dump file buffers. Buffer n…"，并访问全局量 DAT_00055654，根据条件分支处理。
// 名称：gcoOS_ReplaceDebugFile
// 地址：0x35230
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00034ee8) */

undefined4 gcoOS_ReplaceDebugFile(undefined4 param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  lVar1 = syscall(0xe0);
  if (DAT_00055654 == 0) {
    pthread_mutex_init((pthread_mutex_t *)&DAT_00055658,(pthread_mutexattr_t *)0x0);
    DAT_00055654 = 1;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00055658);
  iVar3 = DAT_00055670;
  if (DAT_0005557c == 0) {
    if (DAT_00055670 == 0x10) goto LAB_00034f0c;
    DAT_0005557c = 1;
    iVar2 = DAT_00055670 * 2;
    DAT_00055670 = DAT_00055670 + 1;
    (&DAT_00055580)[iVar2] = param_1;
    (&DAT_00055584)[iVar3 * 2] = lVar1;
  }
  else {
    iVar3 = 0;
    do {
      iVar2 = iVar3;
      iVar3 = iVar2 + 1;
      if ((&DAT_00055584)[iVar2 * 2] == lVar1) {
        uVar4 = (&DAT_00055580)[iVar2 * 2];
        (&DAT_00055580)[iVar2 * 2] = param_1;
        goto LAB_00034e9e;
      }
    } while (iVar3 != DAT_0005557c);
    if (DAT_00055670 == 0x10) {
LAB_00034f0c:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00055658);
      gcoOS_Print("ERROR: Not enough dump file buffers. Buffer num = %d",0x10);
      return 0;
    }
    (&DAT_00055580)[DAT_00055670 * 2] = param_1;
    (&DAT_00055584)[DAT_00055670 * 2] = lVar1;
    if (iVar3 == 0x10) {
      uVar4 = 0;
      DAT_00055670 = DAT_00055670 + 1;
      goto LAB_00034e9e;
    }
    DAT_0005557c = iVar2 + 2;
    DAT_00055670 = DAT_00055670 + 1;
  }
  uVar4 = 0;
LAB_00034e9e:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00055658);
  return uVar4;
}
