// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: __floatuntitf
// address: 0x10a408
// body: available
// range: 0x10a408-0x10a647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __floatuntitf(ulong param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  uVar9 = fpcr;
  if (param_1 == 0 && param_2 == 0) {
    uVar11 = 0;
    uVar9 = 0;
LAB_0010a4a4:
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar9 | uVar11 << 0x30;
    return auVar7 << 0x40;
  }
  iVar10 = (int)LZCOUNT(param_1) + 0x40;
  if (param_2 != 0) {
    iVar10 = (int)LZCOUNT(param_2);
  }
  iVar10 = -iVar10;
  uVar4 = iVar10 + 0x407e;
  uVar12 = (ulong)(int)uVar4;
  if ((int)uVar4 < 0x4070) {
    uVar11 = (ulong)(uVar4 & 0x7fff);
    if (-uVar12 != -0x406f) {
      if (0x3f < (long)(-uVar12 + 0x406f)) {
        uVar9 = param_1 << ((ulong)(0x402f - uVar4) & 0x3f) & 0xffffffffffff;
        goto LAB_0010a4a4;
      }
      param_2 = param_1 >> ((ulong)(iVar10 + 0x4f) & 0x3f) |
                param_2 << ((ulong)(0x406f - uVar4) & 0x3f);
      param_1 = param_1 << ((ulong)(0x406f - uVar4) & 0x3f);
    }
    auVar13._8_8_ = param_2 & 0xffffffffffff | uVar11 << 0x30;
    auVar13._0_8_ = param_1;
    return auVar13;
  }
  if (0x4072 < (int)uVar4) {
    uVar5 = -uVar4 + 0x40f2;
    uVar3 = -uVar4 + 0x40b2;
    uVar6 = iVar10 + 0xc;
    uVar11 = param_1 << ((ulong)uVar3 & 0x3f);
    if ((int)uVar3 < 0) {
      uVar11 = (param_1 >> 1) >> ((ulong)(0x3f - uVar5) & 0x3f) | param_2 << ((ulong)uVar5 & 0x3f);
    }
    lVar1 = 0;
    if ((int)uVar3 < 0) {
      lVar1 = param_1 << ((ulong)uVar5 & 0x3f);
    }
    uVar3 = iVar10 - 0x34;
    uVar2 = param_2 >> ((ulong)uVar3 & 0x3f);
    if ((int)uVar3 < 0) {
      uVar2 = (param_2 << 1) << ((ulong)(0x3f - uVar6) & 0x3f) | param_1 >> ((ulong)uVar6 & 0x3f);
    }
    param_2 = param_2 >> ((ulong)uVar6 & 0x3f);
    param_1 = (lVar1 != 0 || uVar11 != 0) | uVar2;
    if ((int)uVar3 >= 0) {
      param_2 = 0;
    }
  }
  if (0 < (long)(0x4072 - uVar12)) {
    param_2 = param_1 >> ((ulong)(iVar10 + 0x4c) & 0x3f) |
              param_2 << ((ulong)(0x4072 - uVar4) & 0x3f);
    param_1 = param_1 << ((ulong)(0x4072 - uVar4) & 0x3f);
  }
  param_2 = param_2 & 0xfff7ffffffffffff;
  iVar10 = 0;
  if ((param_1 & 7) == 0) goto LAB_0010a5b8;
  if ((uVar9 & 0xc00000) == 0) {
    iVar10 = 0x10;
    if ((param_1 & 0xf) == 4) goto LAB_0010a5b8;
    uVar11 = param_1 + 4;
    if (uVar11 < param_1) {
      param_2 = param_2 + 1;
    }
LAB_0010a5a8:
    if ((param_2 & 0x8000000000000) != 0) {
      param_2 = param_2 & 0xfff7ffffffffffff;
      uVar12 = uVar12 + 1;
      iVar10 = 0x10;
      param_1 = uVar11;
      goto LAB_0010a5b8;
    }
  }
  else {
    uVar11 = param_1;
    if ((uVar9 & 0xc00000) == 0x400000) {
      uVar11 = param_1 + 8;
      if (uVar11 < param_1) {
        param_2 = param_2 + 1;
      }
      goto LAB_0010a5a8;
    }
  }
  iVar10 = 0x10;
  param_1 = uVar11;
LAB_0010a5b8:
  uVar11 = param_1 >> 3 | param_2 << 0x3d;
  uVar9 = param_2 >> 3 & 0xffffffffffff | (uVar12 & 0x7fff) << 0x30;
  if (iVar10 == 0) {
    auVar14._8_8_ = uVar9;
    auVar14._0_8_ = uVar11;
    return auVar14;
  }
  FUN_00106880(iVar10);
  auVar8._8_8_ = uVar9;
  auVar8._0_8_ = uVar11;
  return auVar8;
}

