// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00048f84、size、FUN_00072600、FUN_00072144、memset，使用字符串 "in_buffer_.size() == split_length"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000621f0
// 地址：0x621f0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000621f0(int *param_1,undefined4 param_2,int param_3,void *param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int local_f4 [2];
  int local_ec;
  undefined1 auStack_e8 [180];
  int local_34;

  iVar3 = param_1[1] - *param_1;
  local_ec = iVar3 >> 2;
  local_34 = __stack_chk_guard;
  local_f4[0] = param_3;
  if (local_ec != param_3) {
    iVar3 = FUN_00048f84(&local_ec,local_f4,"in_buffer_.size() == split_length");
    if (iVar3 != 0) {
      FUN_00072600(auStack_e8,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/three_band_filter_bank.cc"
                   ,0xa6);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_e8);
    }
    iVar3 = param_1[1] - *param_1;
  }
  iVar5 = 0;
  iVar6 = 0;
  memset(param_4,0,iVar3 * 3);
  do {
    iVar3 = iVar5;
    iVar7 = iVar6;
    do {
      FUN_00061a3c(param_1,param_2,param_1[1] - *param_1 >> 2,iVar7,*param_1);
      FUN_0007f990(*(undefined4 *)(param_1[9] + iVar3),*param_1,param_1[1] - *param_1 >> 2,
                   param_1[3]);
      pfVar2 = (float *)param_1[3];
      pfVar1 = (float *)param_1[4];
      pfVar4 = (float *)((int)param_4 + iVar5);
      if ((uint)((int)pfVar1 - (int)pfVar2) >> 2 != 0) {
        do {
          fVar8 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          *pfVar4 = *pfVar4 + fVar8 * 3.0;
          pfVar4 = pfVar4 + 3;
        } while (pfVar2 != pfVar1);
      }
      iVar3 = iVar3 + 0xc;
      iVar7 = iVar7 + 3;
    } while (iVar3 != iVar5 + 0x30);
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar6 != 3);
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
