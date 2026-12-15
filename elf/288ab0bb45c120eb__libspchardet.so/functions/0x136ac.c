// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013644，操作全局量 DAT_000393a8、DAT_000393a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000136ac
// 地址：0x136ac
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

int FUN_000136ac(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  undefined4 *extraout_r1;
  bool bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  byte *local_64;

  bVar4 = false;
  iVar11 = 0;
  bVar2 = false;
  iVar10 = 0;
  bVar3 = false;
  DAT_000393a8 = 0;
  DAT_000393a0 = 0;
  DAT_0003939c = 0;
  DAT_000393a4 = 0;
  uVar5 = 0;
  bVar6 = false;
  iVar9 = DAT_00039394;
  iVar14 = DAT_00039398;
  local_64 = (byte *)(param_1 + -1);
  for (iVar12 = 0; iVar12 != param_2; iVar12 = iVar12 + 1) {
    bVar1 = local_64[1];
    uVar13 = (uint)bVar1;
    uVar7 = *(uint *)(((int)uVar13 >> 3) * 4 + 0x1b97c) >> ((uVar13 & 7) << 2) & 0xf;
    if (uVar5 == 0) {
      bVar3 = true;
      iVar14 = *(int *)(uVar7 * 4 + 0x1b964);
      iVar9 = 0;
    }
    iVar9 = iVar9 + 1;
    uVar7 = uVar5 * 6 + uVar7;
    uVar5 = *(uint *)((uVar7 >> 3) * 4 + 0x1b9fc) >> ((uVar7 & 7) << 2) & 0xf;
    if (uVar5 == 2) {
      if (bVar3) {
        DAT_00039398 = iVar14;
      }
      if (bVar2) {
        DAT_000393a8 = iVar10;
      }
      if (bVar4) {
        DAT_000393a0 = iVar11;
      }
      DAT_000393a4 = 1;
      DAT_00039394 = iVar9;
      DAT_0003939c = uVar5;
      goto LAB_000137fa;
    }
    if (((uVar5 == 0) && (iVar12 != 0)) && (iVar14 == 2)) {
      uVar7 = (uint)*local_64;
      if ((uVar7 + 0x7f & 0xff) < 0x1f) {
        iVar8 = uVar7 - 0x81;
      }
      else {
        if (0xf < (uVar7 + 0x20 & 0xff)) goto LAB_000138a0;
        iVar8 = uVar7 - 0xc1;
      }
      iVar8 = iVar8 * 0xbc + (uVar13 - 0x40);
      if ((bVar1 & 0x80) != 0) {
        iVar8 = iVar8 + -1;
      }
      if (-1 < iVar8) {
        iVar10 = iVar10 + 1;
        if ((iVar8 < 0x1110) && (*(short *)(&DAT_00026160 + iVar8 * 2) < 0x200)) {
          iVar11 = iVar11 + 1;
          bVar4 = true;
        }
        bVar2 = true;
      }
    }
LAB_000138a0:
    bVar6 = true;
    local_64 = local_64 + 1;
  }
  if (bVar6) {
    DAT_00039394 = iVar9;
    DAT_0003939c = uVar5;
  }
  if (bVar3) {
    DAT_00039398 = iVar14;
  }
  if (bVar2) {
    DAT_000393a8 = iVar10;
    if (bVar4) {
LAB_00013762:
      DAT_000393a0 = iVar11;
    }
LAB_000137fa:
    if (0x40 < DAT_000393a8) goto LAB_00013812;
  }
  else if (bVar4) goto LAB_00013762;
  DAT_000393a8 = 0;
  DAT_000393a0 = 0;
LAB_00013812:
  if (((DAT_000393a4 == 0) && (0x40 < DAT_000393a8)) &&
     (fVar15 = (float)FUN_00013644(), 0.95 < fVar15)) {
    *extraout_r1 = 1;
  }
  return DAT_000393a4;
}
