// 功能：实现 IDirectFB_WaitInitialised：执行同步、等待或加解锁操作；调用 direct_mutex_lock、pthread_cond_wait、__errno_location、errno2result、direct_mutex_unlock，操作全局量 LAB_00036c36，根据条件分支处理，包含循环遍历。
// 名称：IDirectFB_WaitInitialised
// 地址：0x36bf8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 IDirectFB_WaitInitialised(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  pthread_mutex_t *__mutex;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 0x192fa3ac;
  }
  __mutex = (pthread_mutex_t *)(iVar3 + 0x198);
  direct_mutex_lock(__mutex);
  while (*(char *)(iVar3 + 0x194) == '\0') {
    while (iVar1 = pthread_cond_wait((pthread_cond_t *)(iVar3 + 0x1b0),__mutex), iVar1 != 0) {
      piVar2 = __errno_location();
      errno2result(*piVar2);
      if (*(char *)(iVar3 + 0x194) != '\0') goto LAB_00036c36;
    }
  }
LAB_00036c36:
  direct_mutex_unlock(__mutex);
  return 0;
}
