// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、FUN_00037c6c、FUN_0003a7c0、exit、audio_converter::AudioStreamResampler::resample，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 LAB_000312d6，根据条件分支处理。
// 名称：FUN_000311c8
// 地址：0x311c8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000311c8(int param_1,int *param_2)

{
  size_t __n;
  uint uVar1;
  uchar *puVar2;
  uint __n_00;
  void *pvVar3;
  undefined4 uVar4;
  uchar *puVar5;
  void *__src;
  undefined4 uVar6;
  size_t local_34 [2];

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  uVar1 = FUN_00037c6c(*(undefined4 *)(param_1 + 0x94));
  if (uVar1 < *(uint *)(param_1 + 0xbc)) goto LAB_000312d6;
  if (*param_2 != *(int *)(param_1 + 0xc0)) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp","process",0x312,
                 "mixFrames == mHwPerLoopFrames\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (*(int *)(param_1 + 0xb4) == 0) {
    puVar2 = *(uchar **)(param_1 + 0xcc);
    if (puVar2 == (uchar *)0x0) {
LAB_0003120a:
      uVar1 = *(uint *)(param_1 + 0xc4);
      __src = (void *)**(undefined4 **)(param_1 + 0xa8);
    }
    else {
LAB_0003130a:
      puVar5 = *(uchar **)(param_1 + 0xc4);
      uVar1 = **(uint **)(param_1 + 0xa8);
LAB_00031234:
      uVar1 = audio_converter::AudioStreamResampler::resample
                        (puVar2,uVar1,puVar5,**(uint **)(param_1 + 0xa4));
      __src = (void *)**(undefined4 **)(param_1 + 0xa4);
    }
  }
  else {
    FUN_00031050(param_1);
    puVar2 = *(uchar **)(param_1 + 0xcc);
    if (puVar2 != (uchar *)0x0) {
      if (*(int *)(param_1 + 0xb4) == 0) goto LAB_0003130a;
      uVar1 = *(uint *)(param_1 + 0xac);
      puVar5 = *(uchar **)(param_1 + 0xb0);
      goto LAB_00031234;
    }
    if (*(int *)(param_1 + 0xb4) == 0) goto LAB_0003120a;
    __src = *(void **)(param_1 + 0xac);
    uVar1 = *(uint *)(param_1 + 0xb0);
  }
  if ((int)uVar1 < 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","process",0x339,
                 "plz check out_size < 0 ????\n");
  }
  else {
    __n_00 = FUN_00037c6c(*(undefined4 *)(param_1 + 0x94));
    if (uVar1 <= __n_00) {
      __n_00 = uVar1;
    }
    if (__n_00 == 0) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceRecord.cpp","process",0x368,
                   "drop data(%d)\n",uVar1);
    }
    else {
      local_34[0] = 0;
      uVar6 = FUN_000385d0(*(undefined4 *)(param_1 + 0x9c),1);
      pvVar3 = (void *)FUN_00037f48(*(undefined4 *)(param_1 + 0x94),local_34);
      __n = local_34[0];
      if (local_34[0] < __n_00) {
        uVar4 = __aeabi_uidiv(local_34[0],*(int *)(param_1 + 0x50) * *(int *)(param_1 + 0x48));
        memcpy(pvVar3,__src,__n);
        FUN_000206c0(uVar6,*(undefined4 *)(param_1 + 200),pvVar3,uVar4);
        FUN_00037e18(*(undefined4 *)(param_1 + 0x94),local_34[0]);
        pvVar3 = (void *)FUN_00037f48(*(undefined4 *)(param_1 + 0x94),local_34);
        __n_00 = __n_00 - __n;
        uVar4 = __aeabi_uidiv(__n_00,*(int *)(param_1 + 0x50) * *(int *)(param_1 + 0x48));
        memcpy(pvVar3,(void *)((int)__src + __n),__n_00);
        FUN_000206c0(uVar6,*(undefined4 *)(param_1 + 200),pvVar3,uVar4);
      }
      else {
        uVar4 = __aeabi_uidiv(__n_00,*(int *)(param_1 + 0x50) * *(int *)(param_1 + 0x48));
        memcpy(pvVar3,__src,__n_00);
        FUN_000206c0(uVar6,*(undefined4 *)(param_1 + 200),pvVar3,uVar4);
      }
      FUN_00037e18(*(undefined4 *)(param_1 + 0x94),__n_00);
      uVar6 = FUN_00037b64(*(undefined4 *)(param_1 + 0x94));
      FUN_000311bc(param_1,1,uVar6);
    }
  }
LAB_000312d6:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return 0;
}
