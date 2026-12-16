// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、direct_calloc、direct_messages_warn、direct_thread_create，使用字符串 "IDirectFBVideoProvider_GIF_PlayTo"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011080
// 地址：0x11080
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

int FUN_00011080(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  int iVar5;
  int local_3c;
  int iStack_30;
  int iStack_2c;

  iStack_30 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_2c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    iVar5 = 0x192fa3ac;
  }
  else {
    if (param_2 == (int *)0x0) {
      return 0x192fa3b1;
    }
    iVar4 = *param_2;
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x68) == 0)) {
      return 0x192fa3bd;
    }
    if (param_3 == (int *)0x0) {
      iVar2 = 0;
      local_3c = 0;
    }
    else {
      if (param_3[2] < 1) {
        return 0x192fa3b1;
      }
      if (param_3[3] < 1) {
        return 0x192fa3b1;
      }
      iStack_30 = param_3[2];
      iStack_2c = param_3[3];
      iVar2 = *(int *)(iVar4 + 0x18) + param_3[1];
      local_3c = *(int *)(iVar4 + 0x14) + *param_3;
    }
    __mutex = (pthread_mutex_t *)(iVar3 + 0x2c);
    pthread_mutex_lock(__mutex);
    if ((*(int *)(iVar3 + 0x78) == 3) &&
       (iVar5 = (**(code **)(*(int *)(iVar3 + 4) + 0x1c))
                          (*(int *)(iVar3 + 4),*(undefined4 *)(iVar3 + 0x88)), iVar5 != 0)) {
      pthread_mutex_unlock(__mutex);
    }
    else {
      *(undefined4 *)(iVar3 + 0x78) = 1;
      if (*(int *)(iVar3 + 0x24) == 0) {
        iVar5 = direct_calloc(4,*(int *)(iVar3 + 0x94) * *(int *)(iVar3 + 0x90));
        *(int *)(iVar3 + 0x24) = iVar5;
        if (iVar5 == 0) {
          pthread_mutex_unlock(__mutex);
          direct_messages_warn
                    ("IDirectFBVideoProvider_GIF_PlayTo","idirectfbvideoprovider_gif.c",0x365,
                     "out of memory");
          return 0x192fa3b2;
        }
      }
      if (*(int *)(iVar3 + 0xc) != 0) {
        (**(code **)(*(int *)(iVar3 + 0xc) + 0x10))();
      }
      (*(code *)param_2[3])(param_2);
      iVar5 = *(int *)(iVar3 + 0x28);
      *(int **)(iVar3 + 0xc) = param_2;
      *(int *)(iVar3 + 0x10) = iVar4;
      *(int *)(iVar3 + 0x14) = local_3c;
      *(int *)(iVar3 + 0x18) = iVar2;
      *(int *)(iVar3 + 0x1c) = iStack_30;
      *(int *)(iVar3 + 0x20) = iStack_2c;
      *(undefined4 *)("_ITM_deregisterTMCloneTable" + iVar3 + 0x10) = param_4;
      *(undefined4 *)("_ITM_deregisterTMCloneTable" + iVar3 + 0x14) = param_5;
      if (iVar5 == 0) {
        uVar1 = direct_thread_create(0,0x11a7d,iVar3,"GIF Video");
        *(undefined4 *)(iVar3 + 0x28) = uVar1;
      }
      iVar5 = 0;
      pthread_mutex_unlock(__mutex);
    }
  }
  return iVar5;
}
