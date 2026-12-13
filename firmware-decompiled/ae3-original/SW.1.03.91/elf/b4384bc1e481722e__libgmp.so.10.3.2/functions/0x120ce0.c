// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: __gmpn_mul_1
// address: 0x120ce0
// body: available
// range: 0x120ce0-0x120da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_mul_1(long *param_1,ulong *param_2,ulong param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  bool bVar17;
  bool bVar18;
  long *plVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  
  puVar20 = param_2 + 1;
  uVar25 = *param_2;
  uVar22 = param_3 & 3;
  param_3 = param_3 & 0xfffffffffffffffc;
  if (uVar22 == 0) {
    lVar24 = uVar25 * param_4;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar25;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = param_4;
    uVar22 = SUB168(auVar3 * auVar11,8);
    bVar18 = false;
    plVar19 = param_1;
    puVar21 = puVar20;
    goto LAB_00120d58;
  }
  if (uVar22 < 2) {
    lVar24 = uVar25 * param_4;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar25;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = param_4;
    uVar25 = SUB168(auVar4 * auVar12,8);
    bVar17 = false;
    if (param_3 != 0) goto LAB_00120d40;
  }
  else {
    if (uVar22 == 2) {
      lVar24 = uVar25 * param_4;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar25;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = param_4;
      uVar22 = SUB168(auVar2 * auVar10,8);
      bVar18 = false;
      plVar19 = param_1;
      puVar21 = puVar20;
      goto LAB_00120d80;
    }
    lVar24 = uVar25 * param_4;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar25;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = param_4;
    uVar25 = SUB168(auVar1 * auVar9,8);
    bVar17 = false;
    while( true ) {
      uVar23 = *puVar20 * param_4;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = *puVar20;
      auVar15._8_8_ = 0;
      auVar15._0_8_ = param_4;
      uVar22 = SUB168(auVar7 * auVar15,8);
      *param_1 = lVar24;
      bVar18 = CARRY8(uVar23,uVar25) || CARRY8(uVar23 + uVar25,(ulong)bVar17);
      lVar24 = uVar23 + uVar25 + (ulong)bVar17;
      plVar19 = param_1 + 1;
      puVar21 = puVar20 + 1;
LAB_00120d80:
      puVar20 = puVar21 + 1;
      uVar23 = *puVar21 * param_4;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = *puVar21;
      auVar16._8_8_ = 0;
      auVar16._0_8_ = param_4;
      uVar25 = SUB168(auVar8 * auVar16,8);
      param_1 = plVar19 + 1;
      *plVar19 = lVar24;
      bVar17 = CARRY8(uVar23,uVar22) || CARRY8(uVar23 + uVar22,(ulong)bVar18);
      lVar24 = uVar23 + uVar22 + (ulong)bVar18;
      if (param_3 == 0) break;
LAB_00120d40:
      uVar23 = *puVar20 * param_4;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = *puVar20;
      auVar13._8_8_ = 0;
      auVar13._0_8_ = param_4;
      uVar22 = SUB168(auVar5 * auVar13,8);
      *param_1 = lVar24;
      bVar18 = CARRY8(uVar23,uVar25) || CARRY8(uVar23 + uVar25,(ulong)bVar17);
      lVar24 = uVar23 + uVar25 + (ulong)bVar17;
      plVar19 = param_1 + 1;
      puVar21 = puVar20 + 1;
LAB_00120d58:
      param_3 = param_3 - 4;
      puVar20 = puVar21 + 1;
      uVar23 = *puVar21 * param_4;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = *puVar21;
      auVar14._8_8_ = 0;
      auVar14._0_8_ = param_4;
      uVar25 = SUB168(auVar6 * auVar14,8);
      param_1 = plVar19 + 1;
      *plVar19 = lVar24;
      bVar17 = CARRY8(uVar23,uVar22) || CARRY8(uVar23 + uVar22,(ulong)bVar18);
      lVar24 = uVar23 + uVar22 + (ulong)bVar18;
    }
  }
  *param_1 = lVar24;
  return uVar25 + bVar17;
}

