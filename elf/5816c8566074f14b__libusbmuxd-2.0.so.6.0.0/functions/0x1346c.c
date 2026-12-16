// 功能：实现 usbmuxd_subscribe：处理相关业务逻辑；调用 block、usbmuxd_events_unsubscribe、pthread_once、pthread_mutex_lock、malloc，使用字符串 "[libusbmuxd] ERROR: %s: malloc failed "，并访问全局量 DAT_000271d8，根据条件分支处理。
// 名称：usbmuxd_subscribe
// 地址：0x1346c
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013214) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int usbmuxd_subscribe(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *__src;
  undefined4 uStack_128;
  undefined1 auStack_124 [272];

  if (param_1 == 0) {
    return -0x16;
  }
  if (DAT_000271d8 != (int *)0x0) {
    usbmuxd_events_unsubscribe();
    DAT_000271d8 = (int *)0x0;
  }
  if (param_1 == 0) {
    iVar2 = -0x16;
  }
  else {
    pthread_once((pthread_once_t *)&DAT_000271d0,FUN_0001216c + 1);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000271e0);
    piVar1 = malloc(8);
    DAT_000271d8 = piVar1;
    if (piVar1 == (int *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000271e0);
      if (-1 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] ERROR: %s: malloc failed\n","usbmuxd_events_subscribe");
      }
      iVar2 = -0xc;
      fflush(stderr);
    }
    else {
      *piVar1 = param_1;
      piVar1[1] = param_2;
      FUN_000155d4(&DAT_000271bc);
      if ((DAT_000271d4 != 0) && (iVar2 = FUN_00015550(), iVar2 != 0)) {
        if (0 < DAT_000271b4) {
          iVar2 = 0;
          do {
            __src = *(void **)(DAT_000271b0 + iVar2 * 4);
            iVar2 = iVar2 + 1;
            if (__src != (void *)0x0) {
              uStack_128 = 1;
              memcpy(auStack_124,__src,0x104);
              (*(code *)*DAT_000271d8)(&uStack_128,DAT_000271d8[1]);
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
        free(DAT_000271d8);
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
