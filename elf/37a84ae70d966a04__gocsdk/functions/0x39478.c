// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、audio_track_hfp_audio_create、audio_track_impl_start，使用字符串 "%s audio_track_started:%d"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00039478
// 地址：0x39478
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00039478(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_34 [5];
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_00088cf8,"%s audio_track_started:%d","audio_track_speaker_start",
                        DAT_000c0888);
  }
  if (DAT_000c0888 == '\0') {
    if (DAT_000c088c == 0) {
      local_34[0] = DAT_000c088c;
      local_34[4] = DAT_000c088c;
      local_20 = DAT_000c088c;
      local_34[3] = 0x10;
      local_34[2] = 8000;
      local_34[1] = 1;
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_00088cf8,"audio_track_hfp_audio_create pre sampleRate:%d",
                            local_34[2]);
      }
      DAT_000c088c = audio_track_hfp_audio_create(local_34);
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_00088cf8,"audio_track_hfp_audio_create end");
      }
      if (DAT_000c088c == 0) {
        iVar4 = FUN_0001e62c();
        iVar1 = 0;
        if ((iVar4 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
          iVar1 = __android_log_print(6,&DAT_00088cf8,"AudioTrack return NULL\n");
        }
        goto LAB_000394e2;
      }
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_00088cf8,"will set volume");
      }
      if (DAT_000c088c == 0) goto LAB_000394e0;
    }
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"audio_track_impl_start pre");
    }
    uVar2 = audio_track_impl_start(DAT_000c088c);
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      uVar3 = audio_track_impl_get_vol(DAT_000c088c);
      __android_log_print(4,&DAT_00088cf8,"%s vol=%d,status=%d","audio_track_speaker_start",uVar3,
                          uVar2);
    }
    DAT_000c0888 = '\x01';
    pthread_create(&pid_play,(pthread_attr_t *)0x0,(__start_routine *)&FUN_00038d48_1,(void *)0x0);
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"audioTrack init success!!");
    }
  }
LAB_000394e0:
  iVar1 = 0;
LAB_000394e2:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
