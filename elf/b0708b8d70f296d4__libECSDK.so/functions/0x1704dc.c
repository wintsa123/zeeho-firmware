// 功能：初始化 Timer。
// 名称：initializeTimer
// 地址：0x1704dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int initializeTimer(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined2 *unaff_r5;

  iVar3 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0036d578);
  pcVar2 = (char *)&DAT_0036d590;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 0x68;
    if (cVar1 == '\0') {
      unaff_r5 = &DAT_0036d590 + iVar3 * 0x34;
      goto LAB_00170506;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x40);
  iVar3 = -1;
LAB_00170506:
  pthread_mutex_init((pthread_mutex_t *)(unaff_r5 + 2),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(unaff_r5 + 0x10),(pthread_condattr_t *)0x0);
  *unaff_r5 = 0x101;
  *(undefined4 *)(unaff_r5 + 0x28) = 0xffffffff;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0036d578);
  return iVar3;
}
