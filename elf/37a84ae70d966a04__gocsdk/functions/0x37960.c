// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、pthread_mutex_lock、audio_track_impl_stop，使用字符串 "%s new audio rate %d, channel %d bit %d "，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00037960
// 地址：0x37960
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00037960(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_00088cf8,"%s new audio rate %d, channel %d bit %d\n",
                        "a2dp_player_start",param_1,param_2,param_3);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c0784);
  if ((((DAT_000b0e08 != param_1) || (DAT_000b0e0c != param_2)) || (DAT_000b0e10 != param_3)) &&
     (DAT_000b0e08 = param_1, DAT_000b0e0c = param_2, DAT_000b0e10 = param_3, DAT_000c079c != 0)) {
    audio_track_impl_stop();
    audio_track_impl_clear(DAT_000c079c);
    audio_track_impl_destory(DAT_000c079c);
    DAT_000c079c = 0;
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"a2dp_player_start config change,reopen");
    }
  }
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_00088cf8,"--------------------------------------------------check1");
  }
  if (DAT_000c079c == 0) {
    local_3c = DAT_000c079c;
    local_2c = DAT_000c079c;
    local_28 = DAT_000c079c;
    if (((param_3 == 0x10) || (param_3 == 0x20)) || (param_3 == 8)) {
      local_30 = param_3;
    }
    else {
      local_30 = 0x10;
    }
    if (param_2 == 1) {
      local_38 = 1;
    }
    else {
      local_38 = 2;
    }
    local_34 = param_1;
    DAT_000c079c = audio_track_impl_create(&local_3c);
    if (DAT_000c079c == 0) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_00088cf8,"AudioTrack return NULL\n");
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0784);
      goto LAB_000379f2;
    }
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"will set volume");
    }
    if (DAT_000c079c != 0) goto LAB_000379de;
  }
  else {
LAB_000379de:
    uVar2 = audio_track_impl_start();
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      uVar3 = audio_track_impl_get_vol(DAT_000c079c);
      __android_log_print(4,&DAT_00088cf8,"%s vol=%d,status=%d","a2dp_player_start",uVar3,uVar2);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0784);
LAB_000379f2:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
