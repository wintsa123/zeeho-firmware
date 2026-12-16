// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、audio_recorder_impl_create_uplink、audio_recorder_impl_start，使用字符串 "%s 230220 audio_record_started:%d sco_use_msb…"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_0003919c
// 地址：0x3919c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003919c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_00088cf8,
                        "%s 230220 audio_record_started:%d sco_use_msbc:%d,audio_record_started:%d",
                        "audio_track_mic_start",DAT_000c0b38,sco_use_msbc,DAT_000c0b38);
  }
  if (DAT_000c0b38 == '\0') {
    uVar3 = 0;
    if (DAT_000c09e4 != 0) goto LAB_000391ca;
    local_28 = 0;
    local_26 = 0;
    local_22 = 0;
    local_40 = 1;
    local_3c = 1;
    local_27 = 1;
    local_25 = 1;
    local_24 = 1;
    local_23 = 1;
    local_20 = 1;
    local_38 = 8000;
    local_34 = 0x10;
    local_30 = 0x1c8;
    local_2c = &LAB_0001f400;
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"audio_recorder_impl_create_uplink pre");
    }
    DAT_000c09e4 = audio_recorder_impl_create_uplink(&local_40);
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"audio_recorder_impl_create_uplink end");
    }
    if (DAT_000c09e4 == 0) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_00088cf8,"audioRecord == NULL");
      }
      uVar3 = 0xfffffffd;
      goto LAB_000391ca;
    }
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"audio_recorder_impl_start pre");
    }
    iVar1 = audio_recorder_impl_start(DAT_000c09e4);
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_00088cf8,"audio_recorder_impl_start end");
    }
    if (iVar1 != 0) {
      iVar2 = FUN_0001e62c();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_00088cf8,"[%s] return; %d\n","audio_track_mic_start",iVar1);
      }
      audio_recorder_impl_stop(DAT_000c09e4);
      audio_recorder_impl_clear(DAT_000c09e4);
      audio_recorder_impl_destory(DAT_000c09e4);
      uVar3 = 0xffffffff;
      DAT_000c09e4 = 0;
      goto LAB_000391ca;
    }
    DAT_000c0b38 = '\x01';
    pthread_create(&pid_record,(pthread_attr_t *)0x0,FUN_00038f9c + 1,(void *)0x0);
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"bt mic start success");
    }
  }
  uVar3 = 0;
LAB_000391ca:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
