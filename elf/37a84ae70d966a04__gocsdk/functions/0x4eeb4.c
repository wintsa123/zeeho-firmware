// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00073080、FUN_00072600、FUN_00072144、FUN_00077f5c、memcpy，使用字符串 "sample_rate_hz_ == sample_rate_hz"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004eeb4
// 地址：0x4eeb4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004eeb4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  undefined1 auStack_d0 [180];
  int local_1c;

  local_e0 = *(int *)(param_1 + 0x10);
  local_1c = __stack_chk_guard;
  local_dc = param_3;
  if ((local_e0 != param_3) &&
     (iVar2 = FUN_00073080(&local_e0,&local_dc,"sample_rate_hz_ == sample_rate_hz"), iVar2 != 0)) {
    FUN_00072600(auStack_d0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/intelligibility/intelligibility_enhancer.cc"
                 ,0x85,iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_d0);
  }
  local_d8 = *(int *)(param_1 + 0x1c);
  local_d4 = param_4;
  if ((local_d8 != param_4) &&
     (iVar2 = FUN_00073080(&local_d8,&local_d4,"num_render_channels_ == num_channels"), iVar2 != 0))
  {
    FUN_00072600(auStack_d0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/intelligibility/intelligibility_enhancer.cc"
                 ,0x86,iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_d0);
  }
  if (((*(char *)(param_1 + 0x24) != '\0') &&
      (FUN_00077f5c(*(undefined4 *)(param_1 + 0x140),param_2,*(undefined4 *)(param_1 + 0xf0)),
      *(char *)(param_1 + 0x24) != '\0')) && (0 < *(int *)(param_1 + 0x1c))) {
    puVar3 = (undefined4 *)(param_2 + -4);
    iVar2 = 0;
    do {
      puVar3 = puVar3 + 1;
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      memcpy((void *)*puVar3,*(void **)(*(int *)(param_1 + 0xf0) + iVar1),*(int *)(param_1 + 8) << 2
            );
    } while (iVar2 < *(int *)(param_1 + 0x1c));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
