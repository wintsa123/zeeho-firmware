// 功能：实现 usbmuxd_events_subscribe：处理相关业务逻辑；调用 pthread_once、pthread_mutex_lock、malloc、pthread_mutex_unlock、fprintf，使用字符串 "[libusbmuxd] ERROR: %s: malloc failed "，并访问全局量 DAT_000271d0，根据条件分支处理。
// 名称：usbmuxd_events_subscribe
// 地址：0x13200
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int usbmuxd_events_subscribe(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *__src;
  undefined4 local_128;
  undefined1 auStack_124 [260];

  if (param_1 == (undefined4 *)0x0 || param_2 == 0) {
    iVar2 = -0x16;
  }
  else {
    pthread_once((pthread_once_t *)&DAT_000271d0,FUN_0001216c + 1);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000271e0);
    piVar1 = malloc(8);
    *param_1 = piVar1;
    if (piVar1 == (int *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000271e0);
      if (-1 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] ERROR: %s: malloc failed\n","usbmuxd_events_subscribe");
      }
      iVar2 = -0xc;
      fflush(stderr);
    }
    else {
      *piVar1 = param_2;
      piVar1[1] = param_3;
      FUN_000155d4(&DAT_000271bc);
      if ((DAT_000271d4 != 0) && (iVar2 = FUN_00015550(), iVar2 != 0)) {
        if (0 < DAT_000271b4) {
          iVar2 = 0;
          do {
            __src = *(void **)(DAT_000271b0 + iVar2 * 4);
            iVar2 = iVar2 + 1;
            if (__src != (void *)0x0) {
              local_128 = 1;
              memcpy(auStack_124,__src,0x104);
              (**(code **)*param_1)(&local_128,((undefined4 *)*param_1)[1]);
            }
          } while (iVar2 < DAT_000271b4);
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000271e0);
        return 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000271e0);
      iVar3 = FUN_00015534(&DAT_000271d4,0x12c59,0);
      iVar2 = 0;
      if (iVar3 != 0) {
        free((void *)*param_1);
        if (0 < DAT_000271a0) {
          fprintf(stderr,"[libusbmuxd] %s: ERROR: Could not start device watcher thread!\n",
                  "usbmuxd_events_subscribe");
        }
        fflush(stderr);
        return iVar3;
      }
    }
  }
  return iVar2;
}
