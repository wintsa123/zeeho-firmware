// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c5b0、FUN_00048f84、FUN_00072600、FUN_00072144、__stack_chk_fail，使用字符串 "read == frames"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00075f24
// 地址：0x75f24
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00075f24(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_e4 [2];
  int local_dc;
  undefined1 auStack_d8 [180];
  int local_24;

  local_24 = __stack_chk_guard;
  local_e4[0] = param_4;
  if (param_3 != 0) {
    puVar3 = (undefined4 *)(param_2 + -4);
    iVar2 = 0;
    do {
      puVar3 = puVar3 + 1;
      local_dc = FUN_0007c5b0(*(undefined4 *)(*param_1 + iVar2 * 4),0,*puVar3,local_e4[0]);
      if ((local_dc != local_e4[0]) &&
         (iVar1 = FUN_00048f84(&local_dc,local_e4,"read == frames"), iVar1 != 0)) {
        FUN_00072600(auStack_d8,
                     "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/audio_ring_buffer.cc"
                     ,0x2d,iVar1);
                    /* WARNING: Subroutine does not return */
        FUN_00072144(auStack_d8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != param_3);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
