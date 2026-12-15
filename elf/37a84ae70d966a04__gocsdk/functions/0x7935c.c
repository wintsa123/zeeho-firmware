// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00078b7c、FUN_00078c28、VectorUnsignedToFloat、ceilf，使用字符串 "fft_order >= 1"，并访问全局量 PTR_LAB_000afa10，根据条件分支处理。
// 名称：FUN_0007935c
// 地址：0x7935c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000794c0) */

void FUN_0007935c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  uint uVar8;
  int local_d8 [2];
  undefined1 auStack_d0 [180];
  int local_1c;

  local_1c = __stack_chk_guard;
  param_1[1] = param_2;
  *param_1 = &PTR_LAB_000afa10;
  uVar1 = FUN_00078b7c(param_2);
  param_1[2] = uVar1;
  uVar1 = FUN_00078c28(param_1[1]);
  param_1[3] = uVar1;
  fVar7 = (float)VectorUnsignedToFloat(param_1[2],(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = ceilf(SQRT(fVar7));
  uVar8 = (uint)(0.0 < fVar7 + 2.0) * (int)(fVar7 + 2.0);
  if (uVar8 < 0x1fc00001) {
    uVar2 = uVar8 * 4;
  }
  else {
    uVar2 = 0xffffffff;
  }
  puVar3 = operator_new__(uVar2);
  if (uVar8 != 0) {
    uVar2 = 0;
    puVar4 = puVar3;
    do {
      uVar2 = uVar2 + 1;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    } while (uVar2 != uVar8);
  }
  param_1[4] = puVar3;
  if ((uint)param_1[3] < 0x1fc00001) {
    uVar8 = param_1[3] << 2;
  }
  else {
    uVar8 = 0xffffffff;
  }
  puVar3 = operator_new__(uVar8);
  iVar6 = param_1[3];
  if (iVar6 != 0) {
    iVar5 = 0;
    puVar4 = puVar3;
    do {
      iVar5 = iVar5 + 1;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    } while (iVar5 != iVar6);
  }
  param_1[5] = puVar3;
  local_d8[1] = 1;
  local_d8[0] = param_2;
  if ((param_2 < 1) && (iVar6 = FUN_00073080(local_d8,local_d8 + 1,"fft_order >= 1"), iVar6 != 0)) {
    FUN_00072600(auStack_d0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/real_fourier_ooura.cc"
                 ,0x2d);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_d0);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
