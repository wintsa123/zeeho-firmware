// 功能：功能未能确认；可见对 __gmpn_invert_limb、SUB168 的调用。
// rea decompile_all
// name: __gmpn_divrem_2
// address: 0x121f50
// body: available
// range: 0x121f50-0x122167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 __gmpn_divrem_2(long param_1,long param_2,long param_3,long param_4,ulong *param_5)

{
  ulong uVar1;
  ulong uVar2;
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
  bool bVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong *puVar22;
  undefined8 uVar23;
  
  lVar14 = param_4 * 8 + -0x10;
  puVar22 = (ulong *)(param_3 + lVar14);
  uVar1 = *param_5;
  uVar2 = param_5[1];
  uVar20 = puVar22[1];
  uVar21 = *(ulong *)(param_3 + lVar14);
  if ((uVar20 < uVar2) || (uVar20 <= uVar2 && uVar21 < uVar1)) {
    uVar23 = 0;
  }
  else {
    bVar13 = uVar21 < uVar1;
    uVar21 = uVar21 - uVar1;
    uVar20 = uVar20 - (uVar2 + bVar13);
    uVar23 = 1;
  }
  uVar15 = __gmpn_invert_limb(uVar2);
  uVar17 = uVar1 + uVar2 * uVar15;
  if (uVar17 < uVar1) {
    uVar15 = (uVar15 - 1) - (ulong)(uVar2 <= uVar17);
    uVar17 = (uVar17 - uVar2) - (-(ulong)(uVar2 <= uVar17) & uVar2);
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar1;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar15;
  uVar16 = SUB168(auVar3 * auVar8,8);
  uVar17 = uVar17 + uVar16;
  if (uVar17 < uVar16) {
    uVar16 = uVar15 - 1;
    if (uVar2 <= uVar17) {
      uVar16 = uVar15 - 2;
      if (uVar15 * uVar1 < uVar1 && uVar17 <= uVar2) {
        uVar16 = uVar15 - 1;
      }
    }
  }
  else {
    uVar16 = uVar15;
  }
  for (param_4 = param_4 + -3; -1 < param_4; param_4 = param_4 + -1) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar20;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar16;
    uVar18 = SUB168(auVar4 * auVar9,8) + uVar20 + (ulong)CARRY8(uVar20 * uVar16,uVar21);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar1;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar18;
    uVar17 = puVar22[-1] - uVar1;
    uVar15 = uVar17 - uVar1 * uVar18;
    uVar19 = ((uVar21 - uVar2 * uVar18) - (uVar2 + (puVar22[-1] < uVar1))) -
             (SUB168(auVar5 * auVar10,8) + (ulong)(uVar17 < uVar1 * uVar18));
    uVar21 = (ulong)(uVar20 * uVar16 + uVar21 <= uVar19);
    uVar20 = -uVar21;
    lVar14 = (uVar18 + 1) - uVar21;
    uVar17 = uVar1 & uVar20;
    uVar21 = uVar15 + uVar17;
    uVar20 = uVar19 + (uVar2 & uVar20) + (ulong)CARRY8(uVar15,uVar17);
    if ((uVar2 <= uVar20) && (uVar2 < uVar20 || uVar1 <= uVar21)) {
      bVar13 = uVar21 < uVar1;
      uVar21 = uVar21 - uVar1;
      uVar20 = uVar20 - (uVar2 + bVar13);
      lVar14 = lVar14 + 1;
    }
    *(long *)(param_1 + param_2 * 8 + param_4 * 8) = lVar14;
    puVar22 = puVar22 + -1;
  }
  if (param_2 != 0) {
    while (param_2 = param_2 + -1, -1 < param_2) {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar20;
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uVar16;
      uVar15 = SUB168(auVar6 * auVar11,8) + uVar20 + (ulong)CARRY8(uVar20 * uVar16,uVar21);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar1;
      auVar12._8_8_ = 0;
      auVar12._0_8_ = uVar15;
      uVar17 = -uVar1 - uVar1 * uVar15;
      uVar18 = ((uVar21 - uVar2 * uVar15) - (uVar2 + (uVar1 != 0))) -
               (SUB168(auVar7 * auVar12,8) + (ulong)(-uVar1 < uVar1 * uVar15));
      uVar21 = (ulong)(uVar20 * uVar16 + uVar21 <= uVar18);
      uVar20 = -uVar21;
      lVar14 = (uVar15 + 1) - uVar21;
      uVar15 = uVar1 & uVar20;
      uVar21 = uVar17 + uVar15;
      uVar20 = uVar18 + (uVar2 & uVar20) + (ulong)CARRY8(uVar17,uVar15);
      if ((uVar2 <= uVar20) && (uVar2 < uVar20 || uVar1 <= uVar21)) {
        bVar13 = uVar21 < uVar1;
        uVar21 = uVar21 - uVar1;
        uVar20 = uVar20 - (uVar2 + bVar13);
        lVar14 = lVar14 + 1;
      }
      *(long *)(param_1 + param_2 * 8) = lVar14;
    }
  }
  *puVar22 = uVar21;
  puVar22[1] = uVar20;
  return uVar23;
}

