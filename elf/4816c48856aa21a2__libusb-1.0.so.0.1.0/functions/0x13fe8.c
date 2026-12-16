// 功能：实现 libusb_init：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、FUN_00018c60、FUN_00013230、pthread_mutex_unlock、calloc，使用字符串 "libusb_init"，并访问全局量 DAT_00030208，根据条件分支处理。
// 名称：libusb_init
// 地址：0x13fe8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int libusb_init(undefined4 *param_1)

{
  int *piVar1;
  int *__ptr;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  pthread_mutex_t *__mutex;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00030208);
  if (DAT_00030200 == 0) {
    FUN_00018c60(1,&DAT_00030200);
  }
  if ((param_1 == (undefined4 *)0x0) && (DAT_000301f8 != (int *)0x0)) {
    FUN_00013230(0,4,"libusb_init","reusing default context");
    DAT_00030220 = DAT_00030220 + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030208);
    return 0;
  }
  __ptr = calloc(1,0x150);
  if (__ptr == (int *)0x0) {
    iVar2 = -0xb;
  }
  else {
    iVar2 = FUN_00012cd0();
    *__ptr = iVar2;
    if (iVar2 != 0) {
      __ptr[1] = 1;
    }
    if (DAT_000301f8 == (int *)0x0) {
      DAT_00030220 = DAT_00030220 + 1;
      DAT_000301f8 = __ptr;
      FUN_00013230(0,4,"libusb_init","created default context");
    }
    __mutex = (pthread_mutex_t *)(__ptr + 6);
    FUN_00013230(0,4,"libusb_init","libusb v%u.%u.%u.%u%s",1,0,0x16,0x2c30,"");
    piVar5 = __ptr + 4;
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(__ptr + 0xe),(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(__ptr + 0x17),(pthread_mutexattr_t *)0x0);
    __ptr[0x16] = 1;
    __ptr[0xc] = (int)(__ptr + 0xc);
    __ptr[0xd] = (int)(__ptr + 0xc);
    __ptr[0x14] = (int)(__ptr + 0x14);
    __ptr[0x15] = (int)(__ptr + 0x14);
    __ptr[4] = (int)piVar5;
    __ptr[5] = (int)piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00030224);
    if (DAT_000301cc != 0) {
      DAT_000301cc = 0;
      DAT_00030288 = (int *)&DAT_00030284;
      DAT_00030284 = &DAT_00030284;
    }
    __ptr[0x52] = (int)&DAT_00030284;
    __ptr[0x53] = (int)DAT_00030288;
    *DAT_00030288 = (int)(__ptr + 0x52);
    DAT_00030288 = __ptr + 0x52;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030224);
    iVar2 = FUN_0001a1f0(__ptr);
    if (iVar2 == 0) {
      iVar2 = FUN_00016fa8(__ptr);
      if (-1 < iVar2) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030208);
        if (param_1 == (undefined4 *)0x0) {
          return 0;
        }
        *param_1 = __ptr;
        return 0;
      }
      FUN_00019820(__ptr);
    }
    if (DAT_000301f8 == __ptr) {
      DAT_000301f8 = (int *)0x0;
      DAT_00030220 = DAT_00030220 + -1;
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00030224);
    iVar4 = __ptr[0x52];
    piVar3 = (int *)__ptr[0x53];
    *piVar3 = iVar4;
    *(int **)(iVar4 + 4) = piVar3;
    __ptr[0x52] = 0;
    __ptr[0x53] = 0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030224);
    pthread_mutex_lock(__mutex);
    piVar3 = (int *)__ptr[5];
    piVar1 = (int *)((int *)__ptr[5])[1];
    while (piVar5 != piVar3) {
      iVar4 = *piVar3;
      *piVar1 = iVar4;
      *(int **)(iVar4 + 4) = piVar1;
      *piVar3 = 0;
      piVar3[1] = 0;
      libusb_unref_device();
      piVar3 = piVar1;
      piVar1 = (int *)piVar1[1];
    }
    pthread_mutex_unlock(__mutex);
    pthread_mutex_destroy((pthread_mutex_t *)(__ptr + 0xe));
    pthread_mutex_destroy(__mutex);
    pthread_mutex_destroy((pthread_mutex_t *)(__ptr + 0x17));
    free(__ptr);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030208);
  return iVar2;
}
