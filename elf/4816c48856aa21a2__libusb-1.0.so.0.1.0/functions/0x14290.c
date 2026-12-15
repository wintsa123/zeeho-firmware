// 功能：实现 libusb_exit：处理相关业务逻辑；调用 FUN_00013230、pthread_mutex_lock、pthread_mutex_unlock、libusb_has_capability、FUN_00015c90，使用字符串 "libusb_exit"，并访问全局量 DAT_000301f8，根据条件分支处理。
// 名称：libusb_exit
// 地址：0x14290
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_exit(void *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 uStack_24;

  local_28 = 0;
  uStack_24 = 0;
  FUN_00013230(0,4,"libusb_exit","");
  if (param_1 == (void *)0x0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00030208);
  if (DAT_000301f8 == param_1) {
    DAT_00030220 = DAT_00030220 + -1;
    if (0 < DAT_00030220) {
      FUN_00013230(0,4,"libusb_exit","not destroying default context");
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030208);
      return;
    }
    FUN_00013230(0,4,"libusb_exit","destroying default context");
    DAT_000301f8 = (void *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030208);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00030224);
  iVar3 = *(int *)((int)param_1 + 0x148);
  piVar2 = *(int **)((int)param_1 + 0x14c);
  *piVar2 = iVar3;
  *(int **)(iVar3 + 4) = piVar2;
  *(undefined4 *)((int)param_1 + 0x148) = 0;
  *(undefined4 *)((int)param_1 + 0x14c) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030224);
  iVar3 = libusb_has_capability(1);
  if (iVar3 != 0) {
    FUN_00015c90(param_1,1);
    if (*(int *)((int)param_1 + 0x34) == (int)param_1 + 0x30) {
      libusb_handle_events_timeout(param_1,&local_28);
    }
    pthread_mutex_lock((pthread_mutex_t *)((int)param_1 + 0x18));
    piVar2 = *(int **)((int)param_1 + 0x14);
    piVar1 = (int *)(*(int **)((int)param_1 + 0x14))[1];
    while ((int *)((int)param_1 + 0x10) != piVar2) {
      iVar3 = *piVar2;
      *piVar1 = iVar3;
      *(int **)(iVar3 + 4) = piVar1;
      *piVar2 = 0;
      piVar2[1] = 0;
      libusb_unref_device();
      piVar2 = piVar1;
      piVar1 = (int *)piVar1[1];
    }
    pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0x18));
  }
  if (*(int *)((int)param_1 + 0x14) != (int)param_1 + 0x10) {
    FUN_00013230(param_1,2,"libusb_exit","some libusb_devices were leaked");
  }
  if (*(int *)((int)param_1 + 0x34) != (int)param_1 + 0x30) {
    FUN_00013230(param_1,2,"libusb_exit","application left some devices open");
  }
  FUN_00017140(param_1);
  FUN_00019820(param_1);
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x38));
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x18));
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x5c));
  free(param_1);
  return;
}
