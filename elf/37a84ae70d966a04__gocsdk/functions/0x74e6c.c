// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048f84、src_channels、src_frames、FUN_00072600、FUN_00072144，使用字符串 "src_size == src_channels() * src_frames()"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00074e6c
// 地址：0x74e6c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00074e6c(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint local_d8;
  uint local_d4 [2];
  uint local_cc;
  undefined1 auStack_c8 [180];
  int local_14;

  local_cc = *(int *)(param_1 + 8) * *(int *)(param_1 + 4);
  local_14 = __stack_chk_guard;
  local_d8 = param_3;
  local_d4[0] = param_2;
  if ((local_cc != param_2) &&
     (iVar1 = FUN_00048f84(local_d4,&local_cc,"src_size == src_channels() * src_frames()"),
     iVar1 != 0)) {
    FUN_00072600(auStack_c8,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/audio_converter.cc",
                 0xc4,iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_c8);
  }
  local_cc = *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc);
  if ((local_d8 < local_cc) &&
     (iVar1 = FUN_00048f84(&local_d8,&local_cc,"dst_capacity >= dst_channels() * dst_frames()"),
     iVar1 != 0)) {
    FUN_00072600(auStack_c8,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/audio_converter.cc",
                 0xc5,iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_c8);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
