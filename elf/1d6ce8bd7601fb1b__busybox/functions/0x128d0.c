// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_0006b790，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_000128d0
// 地址：0x128d0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000128d0(int param_1)

{
  double *pdVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  double *pdVar7;
  undefined4 uVar8;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  double dVar9;
  double dVar10;
  double dVar11;

  pdVar1 = DAT_000d9a80;
  uVar6 = *(uint *)(param_1 + 0xc);
  dVar9 = 0.0;
  puVar3 = (undefined4 *)(uVar6 * 0x18 + param_1 + 0x68);
  uVar8 = puVar3[1];
  dVar10 = 0.0;
  *(undefined4 *)(param_1 + 0x50) = *puVar3;
  *(undefined4 *)(param_1 + 0x54) = uVar8;
  uVar4 = 0;
  do {
    pdVar7 = (double *)(uVar6 * 0x18 + param_1 + 0x68);
    uVar2 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    uVar6 = uVar6 - 1 & 7;
    dVar11 = (double)VectorSignedToFloat(2 << uVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar9 = dVar9 + *pdVar7;
    dVar10 = dVar10 + (pdVar7[2] + (*pdVar1 - pdVar7[1]) * 1.5e-05) / dVar11;
  } while (uVar4 != 8);
  dVar11 = 0.0;
  iVar5 = param_1 + 0xc0;
  *(double *)(param_1 + 0x58) = dVar10;
  do {
    pdVar1 = (double *)(param_1 + 0x68);
    param_1 = param_1 + 0x18;
    dVar10 = dVar9 * 0.125 - *pdVar1;
    dVar11 = dVar11 + dVar10 * dVar10;
  } while (param_1 != iVar5);
  iVar5 = FUN_0006b790(SUB84(dVar11 * 0.125,0));
  dVar9 = (double)CONCAT44(extraout_s1,extraout_s0);
  if ((double)CONCAT44(extraout_s1,extraout_s0) <= 0.002) {
    dVar9 = 0.002;
  }
  *(double *)(iVar5 + 0x60) = dVar9;
  return;
}
