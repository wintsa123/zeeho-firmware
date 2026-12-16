// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048f84、request_frames、FUN_00072600、FUN_00072144、FUN_0007c1e8，使用字符串 "source_length == resampler_->request_frames()"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007a114
// 地址：0x7a114
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007a114(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_dc [2];
  int local_d4;
  undefined1 auStack_d0 [180];
  int local_1c;

  local_d4 = *(int *)(*(int *)(param_1 + 4) + 0x20);
  local_1c = __stack_chk_guard;
  local_dc[0] = param_3;
  if ((local_d4 != param_3) &&
     (iVar1 = FUN_00048f84(local_dc,&local_d4,"source_length == resampler_->request_frames()"),
     iVar1 != 0)) {
    FUN_00072600(auStack_d0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/resampler/push_sinc_resampler.cc"
                 ,0x35,iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_d0);
  }
  if ((param_5 < *(uint *)(param_1 + 0x14)) &&
     (iVar1 = FUN_00048f84(&param_5,param_1 + 0x14,"destination_capacity >= destination_frames_"),
     iVar1 != 0)) {
    FUN_00072600(auStack_d0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/resampler/push_sinc_resampler.cc"
                 ,0x36,iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_d0);
  }
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(int *)(param_1 + 0x1c) = local_dc[0];
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar2 = FUN_0007c1e8(uVar3);
    FUN_0007c088(uVar3,uVar2,param_4);
  }
  FUN_0007c088(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14),param_4);
  iVar1 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (local_1c != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}
