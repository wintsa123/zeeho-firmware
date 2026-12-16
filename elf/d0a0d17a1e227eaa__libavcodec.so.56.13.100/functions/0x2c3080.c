// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_002c3080
// 地址：0x2c3080
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002c3080(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  undefined1 auStack_24 [8];

  iVar1 = *(int *)(param_1 + 0x330);
  iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 0x1c);
  *(undefined4 *)(iVar3 + 8) = param_2;
  if ((-1 < iVar1 << 0x1e) || (*(int *)(param_1 + 0x328) < 2)) {
    uVar2 = avcodec_default_execute(param_1,0,param_3,param_4,param_5,0);
    return uVar2;
  }
  if (0 < param_5) {
    __mutex = (pthread_mutex_t *)(iVar3 + 0x80);
    pthread_mutex_lock(__mutex);
    uVar2 = *(undefined4 *)(param_1 + 0x328);
    *(int *)(iVar3 + 0x18) = param_5;
    *(undefined4 *)(iVar3 + 0xc) = param_3;
    *(undefined4 *)(iVar3 + 0x9c) = uVar2;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
    if (param_4 == 0) {
      *(undefined1 **)(iVar3 + 0x10) = auStack_24;
      *(undefined4 *)(iVar3 + 0x14) = 1;
    }
    else {
      *(int *)(iVar3 + 0x10) = param_4;
      *(int *)(iVar3 + 0x14) = param_5;
    }
    *(int *)(iVar3 + 0x98) = *(int *)(iVar3 + 0x98) + 1;
    pthread_cond_broadcast((pthread_cond_t *)(iVar3 + 0x50));
    iVar1 = *(int *)(param_1 + 0x328);
    if (*(int *)(iVar3 + 0x9c) != *(int *)(iVar3 + 0x18) + iVar1) {
      do {
        pthread_cond_wait((pthread_cond_t *)(iVar3 + 0x20),__mutex);
      } while (*(int *)(iVar3 + 0x9c) != *(int *)(iVar3 + 0x18) + iVar1);
    }
    pthread_mutex_unlock(__mutex);
  }
  return 0;
}
