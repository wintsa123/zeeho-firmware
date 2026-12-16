// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00048f84、static_cast<T>、FUN_00072600、FUN_00072144、size，使用字符串 "a % b == static_cast<T>(0)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00062388
// 地址：0x62388
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00062388(int *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint local_ec [3];
  undefined1 auStack_e0 [180];
  int local_2c;

  local_2c = __stack_chk_guard;
  local_ec[0] = param_1[1] - *param_1 >> 2;
  local_ec[2] = param_3 % 3;
  local_ec[1] = 0;
  if ((local_ec[2] != 0) &&
     (iVar1 = FUN_00048f84(local_ec + 2,local_ec + 1,"a % b == static_cast<T>(0)"), iVar1 != 0)) {
    FUN_00072600(auStack_e0,"/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/base/checks.h",0xdf);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_e0);
  }
  local_ec[2] = param_3 / 3;
  if ((local_ec[2] != local_ec[0]) &&
     (iVar1 = FUN_00048f84(local_ec,local_ec + 2,
                           "in_buffer_.size() == rtc::CheckedDivExact(length, kNumBands)"),
     iVar1 != 0)) {
    FUN_00072600(auStack_e0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/three_band_filter_bank.cc"
                 ,0x8d);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_e0);
  }
  puVar5 = (undefined4 *)(param_4 + -4);
  do {
    puVar5 = puVar5 + 1;
    memset((void *)*puVar5,0,param_1[1] - *param_1);
  } while (puVar5 != (undefined4 *)(param_4 + 8));
  puVar5 = (undefined4 *)(param_2 + 8);
  iVar1 = 0;
  do {
    puVar3 = (undefined4 *)*param_1;
    puVar4 = (undefined4 *)param_1[1];
    if ((uint)((int)puVar4 - (int)puVar3) >> 2 != 0) {
      puVar2 = puVar5;
      puVar8 = puVar3;
      do {
        puVar9 = puVar8 + 1;
        *puVar8 = *puVar2;
        puVar2 = puVar2 + 3;
        puVar8 = puVar9;
      } while (puVar9 != puVar4);
    }
    iVar7 = iVar1 << 2;
    iVar6 = iVar1;
    while( true ) {
      puVar2 = (undefined4 *)(param_1[6] + iVar7);
      iVar7 = iVar7 + 0xc;
      FUN_0007f990(*puVar2,puVar3,(int)puVar4 - (int)puVar3 >> 2,param_1[3]);
      FUN_000619d8(param_1,param_1[3],param_1[4] - param_1[3] >> 2,iVar6,param_4);
      if (iVar1 + 9 == iVar6) break;
      puVar3 = (undefined4 *)*param_1;
      iVar6 = iVar6 + 3;
      puVar4 = (undefined4 *)param_1[1];
    }
    iVar1 = iVar1 + 1;
    puVar5 = puVar5 + -1;
  } while (iVar1 != 3);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
