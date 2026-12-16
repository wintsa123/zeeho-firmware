// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_002c2be0
// 地址：0x2c2be0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002c2be0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **ppuVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  pthread_mutex_t *__mutex;

  ppuVar1 = &__DT_PLTGOT;
  if (((-1 < *(int *)(param_1 + 0x330) << 0x1f) || (*(int *)(param_1 + 0x334) != 0)) ||
     (ppuVar1 = (undefined **)(avcodec_default_get_format + 1),
     *(code **)(param_1 + 0x98) == avcodec_default_get_format + 1)) {
    uVar4 = FUN_003435e0(param_1,param_2,ppuVar1,param_4);
    return uVar4;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 0x1c);
  if (*(int *)(iVar3 + 0x134) == 1) {
    __mutex = (pthread_mutex_t *)(iVar3 + 0xb8);
    pthread_mutex_lock(__mutex);
    *(undefined4 *)(iVar3 + 0x134) = 3;
    *(undefined4 *)(iVar3 + 0x14c) = param_2;
    pthread_cond_broadcast((pthread_cond_t *)(iVar3 + 0x40));
    iVar2 = *(int *)(iVar3 + 0x134);
    while (iVar2 != 1) {
      pthread_cond_wait((pthread_cond_t *)(iVar3 + 0x40),__mutex);
      iVar2 = *(int *)(iVar3 + 0x134);
    }
    uVar4 = *(undefined4 *)(iVar3 + 0x150);
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar4 = 0xffffffff;
    av_log(param_1,0x10,"get_format() cannot be called after ff_thread_finish_setup()\n");
  }
  return uVar4;
}
