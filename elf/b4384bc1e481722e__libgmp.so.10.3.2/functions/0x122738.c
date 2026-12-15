// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: __gmpn_preinv_divrem_1
// address: 0x122738
// body: available
// range: 0x122738-0x12290b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_preinv_divrem_1
                (long param_1,long param_2,long param_3,long param_4,ulong param_5,ulong param_6,
                uint param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  bool bVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  
  lVar18 = param_4 * 8;
  uVar16 = param_5 << ((ulong)param_7 & 0x3f);
  lVar12 = (param_4 + param_2) * 8 + -8;
  plVar17 = (long *)(param_1 + lVar12);
  uVar11 = *(ulong *)(param_3 + lVar18 + -8);
  plVar14 = plVar17 + -1;
  if (param_7 == 0) {
    bVar9 = uVar16 <= uVar11;
    if (bVar9) {
      uVar11 = uVar11 - uVar16;
    }
    *(ulong *)(param_1 + lVar12) = (ulong)bVar9;
    for (param_4 = param_4 + -2; -1 < param_4; param_4 = param_4 + -1) {
      uVar13 = *(ulong *)(param_3 + param_4 * 8);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar11;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = param_6;
      lVar18 = SUB168(auVar1 * auVar5,8) + uVar11 + 1 + (ulong)CARRY8(uVar11 * param_6,uVar13);
      uVar10 = uVar13 - uVar16 * lVar18;
      uVar11 = (ulong)(uVar11 * param_6 + uVar13 < uVar10);
      lVar18 = lVar18 - uVar11;
      uVar11 = (-uVar11 & uVar16) + uVar10;
      if (uVar16 <= uVar11) {
        uVar11 = uVar11 - uVar16;
        lVar18 = lVar18 + 1;
      }
      *plVar14 = lVar18;
      plVar14 = plVar14 + -1;
    }
  }
  else {
    if (uVar11 < param_5) {
      *(undefined8 *)(param_1 + lVar12) = 0;
      uVar11 = uVar11 << ((ulong)param_7 & 0x3f);
      param_4 = param_4 + -1;
      if (param_4 == 0) goto LAB_0012277c;
      plVar17 = plVar14;
      lVar18 = lVar18 + -8;
    }
    else {
      uVar11 = 0;
    }
    param_4 = param_4 + -2;
    uVar13 = *(ulong *)(param_3 + lVar18 + -8);
    uVar11 = uVar13 >> ((ulong)(0x40 - param_7) & 0x3f) | uVar11;
    while( true ) {
      uVar15 = uVar13 << ((ulong)param_7 & 0x3f);
      uVar10 = uVar11 * param_6;
      plVar14 = plVar17 + -1;
      if (param_4 < 0) break;
      uVar13 = *(ulong *)(param_3 + param_4 * 8);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar11;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = param_6;
      uVar15 = uVar13 >> ((ulong)(0x40 - param_7) & 0x3f) | uVar15;
      lVar18 = SUB168(auVar3 * auVar7,8) + uVar11 + 1 + (ulong)CARRY8(uVar10,uVar15);
      uVar11 = uVar15 - uVar16 * lVar18;
      uVar10 = (ulong)(uVar10 + uVar15 < uVar11);
      lVar18 = lVar18 - uVar10;
      uVar11 = (-uVar10 & uVar16) + uVar11;
      if (uVar16 <= uVar11) {
        uVar11 = uVar11 - uVar16;
        lVar18 = lVar18 + 1;
      }
      *plVar17 = lVar18;
      param_4 = param_4 + -1;
      plVar17 = plVar14;
    }
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar11;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = param_6;
    lVar18 = SUB168(auVar2 * auVar6,8) + uVar11 + 1 + (ulong)CARRY8(uVar10,uVar15);
    uVar11 = uVar15 - uVar16 * lVar18;
    uVar13 = (ulong)(uVar10 + uVar15 < uVar11);
    lVar18 = lVar18 - uVar13;
    uVar11 = (-uVar13 & uVar16) + uVar11;
    if (uVar16 <= uVar11) {
      uVar11 = uVar11 - uVar16;
      lVar18 = lVar18 + 1;
    }
    *plVar17 = lVar18;
  }
LAB_0012277c:
  lVar18 = 0;
  while (lVar18 < param_2) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar11;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = param_6;
    uVar13 = uVar11 + SUB168(auVar4 * auVar8,8);
    uVar10 = ~uVar13 * uVar16;
    bVar9 = uVar11 * param_6 < uVar10;
    if (!bVar9) {
      uVar13 = uVar13 + 1;
    }
    plVar14[-lVar18] = uVar13;
    uVar11 = (-(ulong)bVar9 & uVar16) + uVar10;
    lVar18 = lVar18 + 1;
  }
  return uVar11 >> ((ulong)param_7 & 0x3f);
}

