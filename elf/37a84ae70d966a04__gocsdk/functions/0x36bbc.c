// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_00039af0、FUN_00021084、FUN_0001e62c、get_log_level、__android_log_print，使用字符串 "audioTrack stop start!!"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00036bbc
// 地址：0x36bbc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00036bbc(void)

{
  int iVar1;
  void *pvStack_20;
  int local_1c;
  int local_14;

  local_14 = __stack_chk_guard;
  FUN_00039af0();
  iVar1 = FUN_00021084();
  if (iVar1 == 0) {
    if (local_14 == __stack_chk_guard) {
      local_1c = __stack_chk_guard;
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_00088cf8,"audioTrack stop start!!");
      }
      if ((DAT_000c0888 == '\0') && (DAT_000c0b38 == '\0')) {
        iVar1 = FUN_0001e62c();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_00088cf8,"audio already stopped");
        }
      }
      else {
        DAT_000c0888 = '\0';
        DAT_000c0b38 = '\0';
        if (pid_record != 0) {
          iVar1 = FUN_0001e62c();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_00088cf8,"wait record thread release");
          }
          pthread_join(pid_record,&pvStack_20);
        }
        if (pid_play != 0) {
          iVar1 = FUN_0001e62c();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_00088cf8,"wait play thread release");
          }
          pthread_join(pid_play,&pvStack_20);
        }
        if (DAT_000c09e4 != 0) {
          DAT_000c0b40 = 0;
          audio_recorder_impl_stop();
          audio_recorder_impl_clear(DAT_000c09e4);
          audio_recorder_impl_destory(DAT_000c09e4);
          DAT_000c09e4 = 0;
          iVar1 = FUN_0001e62c();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_00088cf8,"record destroy over");
          }
        }
        if (DAT_000c088c != 0) {
          DAT_000c0b44 = 0;
          audio_track_impl_stop();
          audio_track_impl_clear(DAT_000c088c);
          audio_track_impl_destory(DAT_000c088c);
          DAT_000c088c = 0;
          iVar1 = FUN_0001e62c();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_00088cf8,"track destroy over");
          }
        }
        iVar1 = FUN_0001e62c();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_00088cf8,"audioTrack stop success!!");
        }
      }
      if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  else if (local_14 == __stack_chk_guard) {
    local_14 = __stack_chk_guard;
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"%s","sco_audio_i2s_stop");
    }
    if (DAT_000c0b50 != '\0') {
      audio_track_pcm_enable(0);
      DAT_000c0b50 = '\0';
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_00088cf8,"iis stop success!!");
      }
    }
    if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(0);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
