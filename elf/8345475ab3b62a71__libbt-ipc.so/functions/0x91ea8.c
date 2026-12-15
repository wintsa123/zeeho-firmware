// 功能：在 256 个候选偏移上对 32 点历史/模板片段做归一化互相关，返回最佳匹配位置。
// 名称：cvsd_plc_pattern_match
// 地址：0x91ea8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* cvsd_plc_pattern_match(short*) */

int cvsd_plc_pattern_match(short *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;

  iVar5 = 0;
  fVar8 = -999999.0;
  psVar7 = param_1 + -1;
  iVar3 = 0;
  do {
    fVar9 = 0.0;
    psVar4 = psVar7;
    psVar6 = param_1 + 0x11a;
    fVar10 = fVar9;
    fVar13 = fVar9;
    do {
      psVar6 = psVar6 + 1;
      psVar4 = psVar4 + 1;
      fVar11 = (float)VectorSignedToFloat((int)*psVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar12 = (float)VectorSignedToFloat((int)*psVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar13 = fVar13 + fVar11 * fVar11;
      fVar9 = fVar9 + fVar11 * fVar12;
      fVar10 = fVar10 + fVar12 * fVar12;
    } while (param_1 + 0x13a != psVar6);
    fVar13 = fVar13 * fVar10;
    psVar7 = psVar7 + 1;
    fVar10 = (float)(((int)fVar13 >> 1) + 0x1fc00000);
    fVar10 = fVar13 / fVar10 + fVar10;
    fVar9 = fVar9 / (fVar13 / fVar10 + fVar10 * 0.25);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < fVar8) << 0x1f | (uint)(fVar9 == fVar8) << 0x1e;
    in_fpscr = uVar1 | (uint)(NAN(fVar9) || NAN(fVar8)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar8 = fVar9;
      iVar3 = iVar5;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x100);
  return iVar3;
}
