// 功能：实现 usbmuxd_subscribe：处理相关业务逻辑；调用 pthread_create、fprintf、fflush，使用字符串 "%s: ERROR: Could not start device watcher thr…"，并访问全局量 DAT_0002615c，根据条件分支处理。
// 名称：usbmuxd_subscribe
// 地址：0x12814
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int usbmuxd_subscribe(int param_1,void *param_2)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    DAT_0002615c = param_1;
    iVar1 = pthread_create(&devmon,(pthread_attr_t *)0x0,FUN_00012224 + 1,param_2);
    if (iVar1 != 0) {
      if (0 < DAT_00026140) {
        fprintf(stderr,"%s: ERROR: Could not start device watcher thread!\n","usbmuxd_subscribe");
      }
      fflush(stderr);
    }
  }
  return iVar1;
}
