// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS、FUN_41f3e488、FUN_41f3e6b8、VectorSignedToFloat、FUN_41f3e614，操作全局量 DAT_41f5f740、DAT_41f5f5f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41f3fd68
// 地址：0x41f3fd68
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41f3fd68(int param_1,int param_2)

{
  int *piVar1;
  double *pdVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int extraout_r3;
  int extraout_r3_00;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint in_fpscr;
  uint uVar9;
  double in_d0;
  double dVar10;
  int local_224 [41];
  int local_180 [41];
  uint local_dc [42];

  uVar9 = in_fpscr & 0xfffffff;
  if (280000000000000.0 <= ABS(in_d0)) {
    FUN_41f3e488(local_224);
    local_224[1] = 1;
    local_180[1] = 1;
    uVar3 = local_224[0] - 5U & ~((int)(local_224[0] - 5U) >> 0x1f);
    local_180[0] = -uVar3;
    if (0 < param_2) {
      piVar4 = local_180 + 2;
      piVar1 = piVar4 + param_2;
      pdVar2 = (double *)(&DAT_41f5f740 + uVar3 * 8);
      do {
        dVar10 = *pdVar2;
        pdVar2 = pdVar2 + 1;
        *piVar4 = (int)(longlong)dVar10;
        piVar4 = piVar4 + 1;
      } while (piVar4 != piVar1);
    }
    FUN_41f3e6b8(local_224,local_180,local_dc,param_2);
    uVar3 = local_dc[local_dc[0] + 1];
    dVar10 = (double)VectorSignedToFloat(uVar3,(byte)(uVar9 >> 0x16) & 3);
    if (0 < (int)(param_2 - local_dc[0])) {
      puVar5 = local_dc + local_dc[0] + 1;
      puVar7 = local_dc + 2;
      do {
        puVar5 = puVar5 + 1;
        puVar8 = puVar7 + 1;
        *puVar7 = *puVar5;
        puVar7 = puVar8;
      } while (puVar8 != local_dc + 2 + (param_2 - local_dc[0]));
    }
    iVar6 = (param_2 + 1) - local_dc[0];
    if (iVar6 <= param_2) {
      puVar5 = local_dc + iVar6;
      do {
        puVar5 = puVar5 + 1;
        *puVar5 = 0;
      } while (puVar5 != local_dc + param_2 + 1);
    }
    local_dc[0] = 0;
    if ((int)local_dc[2] < 0x800000) {
      FUN_41f3e6b8(local_dc,&DAT_41f5f5f4,param_1,param_2);
      iVar6 = extraout_r3;
    }
    else {
      FUN_41f3e614(local_dc,&DAT_41f5f0b8,local_180,param_2);
      FUN_41f3e6b8(local_180,&DAT_41f5f5f4,param_1,param_2);
      uVar3 = (uint)(longlong)(dVar10 + 1.0);
      iVar6 = extraout_r3_00;
    }
    if (in_d0 < 0.0) {
      iVar6 = *(int *)(param_1 + 4);
      uVar3 = -uVar3;
    }
    if (in_d0 < 0.0) {
      *(int *)(param_1 + 4) = -iVar6;
    }
    return uVar3 & 3;
  }
  dVar10 = in_d0 * 0.6366197723675814 + 6755399441055744.0;
  FUN_41f3e488(SUB84(dVar10 - 6755399441055744.0,0),local_224);
  FUN_41f3e6b8(local_224,&DAT_41f5f5f4,local_180,param_2);
  FUN_41f3e488(local_dc,param_2);
  FUN_41f3e614(local_dc,local_180,param_1,param_2);
  return SUB84(dVar10,0) & 3;
}
