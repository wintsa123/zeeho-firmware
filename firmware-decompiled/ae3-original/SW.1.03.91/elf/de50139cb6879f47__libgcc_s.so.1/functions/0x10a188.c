// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: __floattitf
// address: 0x10a188
// body: available
// range: 0x10a188-0x10a407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __floattitf(ulong param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  uVar12 = fpcr;
  if (param_1 == 0 && param_2 == 0) {
    uVar16 = 0;
    uVar15 = 0;
    uVar12 = 0;
LAB_0010a238:
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar12 | uVar15 << 0x30 | uVar16 << 0x3f;
    return auVar9 << 0x40;
  }
  uVar16 = param_2 >> 0x3f;
  uVar14 = param_2;
  if ((long)param_2 < 0) {
    bVar11 = param_1 != 0;
    param_1 = -param_1;
    uVar14 = -(param_2 + bVar11);
  }
  iVar13 = (int)LZCOUNT(param_1) + 0x40;
  if (uVar14 != 0) {
    iVar13 = (int)LZCOUNT(uVar14);
  }
  iVar13 = -iVar13;
  uVar6 = iVar13 + 0x407e;
  uVar17 = (ulong)(int)uVar6;
  if ((int)uVar6 < 0x4070) {
    uVar15 = (ulong)(uVar6 & 0x7fff);
    if (-uVar17 != -0x406f) {
      if (0x3f < (long)(-uVar17 + 0x406f)) {
        uVar12 = param_1 << ((ulong)(0x402f - uVar6) & 0x3f) & 0xffffffffffff;
        goto LAB_0010a238;
      }
      uVar14 = param_1 >> ((ulong)(iVar13 + 0x4f) & 0x3f) |
               uVar14 << ((ulong)(0x406f - uVar6) & 0x3f);
      param_1 = param_1 << ((ulong)(0x406f - uVar6) & 0x3f);
    }
    auVar18._8_8_ = uVar14 & 0xffffffffffff | uVar15 << 0x30 | uVar16 << 0x3f;
    auVar18._0_8_ = param_1;
    return auVar18;
  }
  uVar15 = uVar14;
  if (0x4072 < (int)uVar6) {
    uVar7 = iVar13 + 0xc;
    uVar8 = -uVar6 + 0x40f2;
    uVar1 = iVar13 - 0x34;
    uVar5 = -uVar6 + 0x40b2;
    uVar2 = uVar14 >> ((ulong)uVar1 & 0x3f);
    if ((int)uVar1 < 0) {
      uVar2 = (uVar14 << 1) << ((ulong)(0x3f - uVar7) & 0x3f) | param_1 >> ((ulong)uVar7 & 0x3f);
    }
    uVar15 = 0;
    if ((int)uVar1 < 0) {
      uVar15 = uVar14 >> ((ulong)uVar7 & 0x3f);
    }
    uVar3 = param_1 << ((ulong)uVar5 & 0x3f);
    if ((int)uVar5 < 0) {
      uVar3 = (param_1 >> 1) >> ((ulong)(0x3f - uVar8) & 0x3f) | uVar14 << ((ulong)uVar8 & 0x3f);
    }
    lVar4 = 0;
    if ((int)uVar5 < 0) {
      lVar4 = param_1 << ((ulong)uVar8 & 0x3f);
    }
    param_1 = uVar2 | (lVar4 != 0 || uVar3 != 0);
  }
  if (0 < (long)(0x4072 - uVar17)) {
    uVar15 = param_1 >> ((ulong)(iVar13 + 0x4c) & 0x3f) | uVar15 << ((ulong)(0x4072 - uVar6) & 0x3f)
    ;
    param_1 = param_1 << ((ulong)(0x4072 - uVar6) & 0x3f);
  }
  uVar15 = uVar15 & 0xfff7ffffffffffff;
  iVar13 = 0;
  if ((param_1 & 7) == 0) goto LAB_0010a338;
  uVar12 = uVar12 & 0xc00000;
  if (uVar12 == 0x400000) {
    iVar13 = 0x10;
    if ((long)param_2 < 0) goto LAB_0010a338;
LAB_0010a3e4:
    uVar14 = param_1 + 8;
    if (uVar14 < param_1) {
      uVar15 = uVar15 + 1;
    }
LAB_0010a3c8:
    if ((uVar15 & 0x8000000000000) != 0) {
      uVar15 = uVar15 & 0xfff7ffffffffffff;
      uVar17 = uVar17 + 1;
      iVar13 = 0x10;
      param_1 = uVar14;
      goto LAB_0010a338;
    }
  }
  else {
    if (uVar12 == 0x800000) {
      iVar13 = 0x10;
      if (-1 < (long)param_2) goto LAB_0010a338;
      goto LAB_0010a3e4;
    }
    uVar14 = param_1;
    if (uVar12 == 0) {
      iVar13 = 0x10;
      if ((param_1 & 0xf) == 4) goto LAB_0010a338;
      uVar14 = param_1 + 4;
      if (uVar14 < param_1) {
        uVar15 = uVar15 + 1;
      }
      goto LAB_0010a3c8;
    }
  }
  iVar13 = 0x10;
  param_1 = uVar14;
LAB_0010a338:
  uVar14 = param_1 >> 3 | uVar15 << 0x3d;
  uVar12 = uVar15 >> 3 & 0xffffffffffff | (uVar17 & 0x7fff) << 0x30 | uVar16 << 0x3f;
  if (iVar13 == 0) {
    auVar19._8_8_ = uVar12;
    auVar19._0_8_ = uVar14;
    return auVar19;
  }
  FUN_00106880(iVar13);
  auVar10._8_8_ = uVar12;
  auVar10._0_8_ = uVar14;
  return auVar10;
}

