// 功能：功能未能确认；可见对 QBezier::bounds、QLineF::unitVector 的调用。
// rea decompile_all
// name: FUN_002e53b4
// address: 0x2e53b4
// body: available
// range: 0x2e53b4-0x2e590f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002e53b4(double param_1,double param_2,double param_3,double param_4,double *param_5,
            undefined8 *param_6,undefined8 param_7,undefined8 param_8,QPointF *param_9)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  int extraout_w1;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  double *pdVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined1 auVar19 [12];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  double local_140;
  double dStack_138;
  double local_130;
  double local_128;
  undefined8 local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  double local_f0;
  double dStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  double local_d0;
  double dStack_c8;
  undefined8 local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80 [8];
  undefined8 local_40;
  double local_38 [7];
  
  dVar14 = param_5[2];
  dVar18 = *param_5;
  cVar2 = FUN_002e4ea4(dVar18,dVar14);
  dVar17 = param_5[1];
  bVar3 = 0;
  if (cVar2 != '\0') {
    bVar3 = FUN_002e4ea4(dVar17,param_5[3]);
  }
  uVar6 = (uint)bVar3;
  dVar13 = param_5[4];
  uVar5 = FUN_002e4ea4(dVar14,dVar13);
  uVar4 = (uint)uVar5 & 0xff;
  if ((uVar5 & 0xff) != 0) {
    uVar5 = FUN_002e4ea4(param_5[3],param_5[5],uVar5,uVar4);
    uVar4 = (uint)uVar5 & 0xff;
  }
  dVar16 = param_5[6];
  dVar12 = dVar16;
  auVar19 = FUN_002e4ea4(dVar13,uVar5,uVar4);
  iVar7 = auVar19._8_4_;
  uVar4 = auVar19._0_4_;
  if ((auVar19._0_8_ & 0xff) != 0) {
    dVar16 = param_5[7];
    uVar4 = FUN_002e4ea4(param_5[5]);
    iVar7 = extraout_w1;
  }
  local_80[2] = 0.0;
  local_80[3] = 0.0;
  local_80[4] = 0.0;
  local_80[5] = 0.0;
  local_80[6] = 0.0;
  local_80[7] = 0.0;
  if (uVar6 == 0) {
    local_80[3] = param_5[3];
    lVar9 = 2;
    local_80[2] = dVar14;
  }
  else {
    lVar9 = 1;
  }
  uVar8 = (uint)lVar9;
  uVar6 = uVar8;
  if (iVar7 == 0) {
    dVar14 = param_5[5];
    local_80[lVar9 * 2] = dVar13;
    local_80[lVar9 * 2 + 1] = dVar14;
    uVar6 = uVar8 + 1;
  }
  local_80[0] = dVar18;
  local_80[1] = dVar17;
  if ((uVar4 & 0xff) == 0) {
    dVar14 = param_5[7];
    uVar4 = uVar6 + 1;
    local_80[(ulong)uVar6 * 2] = dVar12;
    local_80[(ulong)uVar6 * 2 + 1] = dVar14;
    local_120 = QBezier::bounds();
    dStack_118 = dVar16;
    local_110 = param_3;
    dStack_108 = param_4;
    if (((uVar4 == 4) && (param_3 < param_1 * 0.1)) && (param_4 < param_1 * 0.1)) {
      dVar13 = *param_5 - param_5[2];
      dVar18 = param_5[1] - param_5[3];
      param_4 = param_5[4] - param_5[6];
      dVar14 = param_5[5] - param_5[7];
      dVar17 = dVar18 * dVar14 + param_4 * dVar13;
      if ((dVar17 < 0.0) &&
         (dVar17 * dVar17 <
          (dVar13 * dVar13 + dVar18 * dVar18 * param_4 * param_4 + dVar14 * dVar14) * 0.8)) {
        return 3;
      }
    }
  }
  else {
    if (uVar6 == 1) {
      return 1;
    }
    local_120 = QBezier::bounds();
    uVar4 = uVar6;
    dStack_118 = dVar16;
    local_110 = param_3;
    dStack_108 = param_4;
  }
  local_100 = 0;
  uStack_f8 = 0;
  local_40 = 0;
  local_38[0] = 0.0;
  uVar1 = uVar4 - 1;
  dVar18 = local_80[2] - local_80[0];
  local_38[1] = 0.0;
  local_38[2] = 0.0;
  pdVar10 = local_80;
  dStack_e8 = local_80[3] - local_80[1];
  local_38[3] = 0.0;
  local_38[4] = 0.0;
  local_38[5] = 0.0;
  local_38[6] = 0.0;
  dVar14 = local_80[1];
  local_f0 = dVar18;
  local_c0 = FUN_002e65d0(&local_100);
  dStack_b8 = dVar18;
  local_b0 = dVar14;
  dStack_a8 = param_4;
  QLineF::unitVector();
  local_a0 = param_1 * dVar14;
  dVar17 = param_1 * param_4;
  local_140 = dVar14;
  dStack_138 = param_4;
  dStack_98 = dVar17;
  local_90 = dVar14;
  dStack_88 = param_4;
  local_40 = FUN_0020da80(local_80,&local_a0);
  local_38[0] = dVar18;
  iVar7 = 1;
  while (pdVar10 = pdVar10 + 2, iVar7 < (int)uVar1) {
    dVar14 = pdVar10[1];
    dVar12 = pdVar10[2] - *pdVar10;
    local_e0 = 0;
    uStack_d8 = 0;
    dStack_c8 = pdVar10[3] - dVar14;
    local_d0 = dVar12;
    local_c0 = FUN_002e65d0(&local_e0);
    dStack_b8 = dVar12;
    local_b0 = dVar14;
    dStack_a8 = dVar17;
    local_a0 = (double)QLineF::unitVector();
    local_130 = dVar14;
    local_128 = dVar17;
    dStack_98 = dVar12;
    local_90 = dVar14;
    dStack_88 = dVar17;
    dVar13 = (double)FUN_0020da80(&local_140,&local_130);
    dVar16 = local_130 * local_140 + 1.0 + local_128 * dStack_138;
    dVar17 = dStack_138;
    dVar14 = local_140;
    dVar18 = dVar12;
    cVar2 = FUN_002e4eec(dVar16);
    if (cVar2 == '\0') {
      dStack_98 = (param_1 / dVar16) * dVar18;
      local_a0 = (param_1 / dVar16) * dVar13;
    }
    else {
      local_a0 = param_1 * dVar14;
      dVar17 = param_1 * dVar17;
      dStack_98 = dVar17;
    }
    uVar11 = FUN_0020da80(pdVar10,&local_a0);
    local_140 = local_130;
    dStack_138 = local_128;
    *(undefined8 *)((QBezier *)&local_40 + (long)iVar7 * 0x10) = uVar11;
    local_38[(long)iVar7 * 2] = dVar12;
    iVar7 = iVar7 + 1;
  }
  uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4;
  dStack_98 = param_1 * dStack_138;
  dVar14 = local_140 * param_1;
  local_a0 = dVar14;
  uVar11 = FUN_0020da80((long)local_80 + uVar5,&local_a0);
  *(undefined8 *)((QBezier *)&local_40 + uVar5) = uVar11;
  *(double *)((long)local_38 + uVar5) = dVar14;
  QBezier::fromPoints((QBezier *)&local_40,
                      (QPointF *)((QBezier *)&local_40 + (long)(int)(uVar8 - 1) * 0x10),
                      (QPointF *)((QBezier *)&local_40 + (long)(int)(uVar6 - 1) * 0x10),
                      (QPointF *)((QBezier *)&local_40 + uVar5),param_9);
  *param_6 = local_180;
  param_6[1] = uStack_178;
  param_6[2] = local_170;
  param_6[3] = uStack_168;
  param_6[4] = local_160;
  param_6[5] = uStack_158;
  param_6[6] = local_150;
  param_6[7] = uStack_148;
  if (uVar4 != 2) {
    dVar17 = 0.25;
    iVar7 = 3;
    do {
      dVar12 = (double)FUN_002e6630(dVar17,param_5);
      dVar18 = dVar14;
      dVar13 = (double)FUN_002e6630(dVar17,param_6);
      dVar14 = dVar14 - dVar18;
      dVar12 = dVar12 - dVar13;
      dVar18 = (dVar14 * dVar14 + dVar12 * dVar12) - param_1 * param_1;
      if (dVar18 < 0.0) {
        dVar18 = -dVar18;
      }
      if (param_1 * param_1 * param_2 < dVar18) {
        return 2;
      }
      dVar18 = 1.0 - dVar17;
      dVar16 = (param_5[5] - param_5[3]) * dVar18 * dVar17 +
               (param_5[3] - param_5[1]) * dVar18 * dVar18 +
               (param_5[7] - param_5[5]) * dVar17 * dVar17;
      dVar13 = (-((param_5[2] - *param_5) * dVar18 * dVar18) -
               (param_5[4] - param_5[2]) * dVar18 * dVar17) -
               (param_5[6] - param_5[4]) * dVar17 * dVar17;
      dVar18 = -dVar16;
      if (0.0 <= dVar16) {
        dVar18 = dVar16;
      }
      dVar15 = -dVar13;
      if (0.0 <= dVar13) {
        dVar15 = dVar13;
      }
      if (dVar18 + dVar15 != 0.0) {
        dVar14 = dVar14 * dVar16 - dVar12 * dVar13;
        if (dVar14 < 0.0) {
          dVar14 = -dVar14;
        }
        dVar14 = dVar14 / (dVar18 + dVar15);
        if (param_1 * param_2 < dVar14) {
          return 2;
        }
      }
      dVar17 = dVar17 + 0.25;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return 0;
}

