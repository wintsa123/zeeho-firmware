// 功能：功能未能确认；检查条件 *param_2 == 0。
// 名称：np_observe_notifications
// 地址：0x1bb64
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int np_observe_notifications(int param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0 || param_1 == 0) {
    iVar1 = -1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
    if (*param_2 == 0) {
      iVar1 = -0x100;
    }
    else {
      do {
        iVar1 = FUN_0001b9a0(param_1);
        if (iVar1 != 0) break;
        param_2 = param_2 + 1;
      } while (*param_2 != 0);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  }
  return iVar1;
}
