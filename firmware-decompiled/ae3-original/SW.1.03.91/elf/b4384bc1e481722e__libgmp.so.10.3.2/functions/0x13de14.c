// 功能：功能未能确认；可见对 __gmpn_sub_n、__gmpn_submul_1 的调用。
// rea decompile_all
// name: __gmpn_sbpi1_div_qr
// address: 0x13de14
// body: available
// range: 0x13de14-0x13e02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gmpn_sbpi1_div_qr(long param_1,long param_2,long param_3,long param_4,long param_5,ulong param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong uVar19;
  undefined8 local_10;
  
  param_2 = param_2 + param_3 * 8;
  lVar10 = param_2 + param_5 * -8;
  lVar6 = param_5;
  do {
    lVar6 = lVar6 + -1;
    if (lVar6 < 0) goto LAB_0013de5c;
    uVar16 = *(ulong *)(lVar10 + lVar6 * 8);
    uVar11 = *(ulong *)(param_4 + lVar6 * 8);
  } while (uVar16 == uVar11);
  if (uVar16 < uVar11) {
    local_10 = 0;
  }
  else {
LAB_0013de5c:
    __gmpn_sub_n(lVar10,lVar10,param_4,param_5);
    local_10 = 1;
  }
  lVar10 = param_5 * 8 + -0x10;
  param_3 = param_3 - param_5;
  uVar11 = *(ulong *)(param_2 + -8);
  uVar16 = *(ulong *)(param_4 + lVar10);
  uVar19 = *(ulong *)(param_4 + param_5 * 8 + -8);
  puVar17 = (ulong *)(param_2 + -0x10);
  lVar6 = param_3;
  while (0 < lVar6) {
    puVar18 = puVar17 + -1;
    uVar7 = *puVar17;
    lVar13 = (long)puVar18 - lVar10;
    if ((uVar11 == uVar19) && (uVar7 == uVar16)) {
      __gmpn_submul_1(lVar13,param_4,param_5,0xffffffffffffffff);
      lVar15 = -1;
      uVar11 = *puVar17;
    }
    else {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar11;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = param_6;
      uVar12 = SUB168(auVar1 * auVar3,8) + uVar11 + (ulong)CARRY8(uVar11 * param_6,uVar7);
      uVar8 = *puVar18 - uVar16;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar16;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar12;
      uVar9 = uVar8 - uVar16 * uVar12;
      uVar8 = ((uVar7 - uVar19 * uVar12) - (uVar19 + (*puVar18 < uVar16))) -
              (SUB168(auVar2 * auVar4,8) + (ulong)(uVar8 < uVar16 * uVar12));
      uVar11 = (ulong)(uVar11 * param_6 + uVar7 <= uVar8);
      uVar14 = -uVar11;
      lVar15 = (uVar12 + 1) - uVar11;
      uVar11 = uVar16 & uVar14;
      uVar7 = uVar9 + uVar11;
      uVar8 = uVar8 + (uVar19 & uVar14) + (ulong)CARRY8(uVar9,uVar11);
      if ((uVar19 <= uVar8) && (uVar19 < uVar8 || uVar16 <= uVar7)) {
        bVar5 = uVar7 < uVar16;
        uVar7 = uVar7 - uVar16;
        uVar8 = uVar8 - (uVar19 + bVar5);
        lVar15 = lVar15 + 1;
      }
      uVar9 = __gmpn_submul_1(lVar13,param_4,param_5 + -2,lVar15);
      *puVar18 = uVar7 - uVar9;
      uVar11 = uVar8 - (uVar7 < uVar9);
      if (uVar8 < (uVar7 < uVar9)) {
        lVar15 = lVar15 + -1;
        lVar13 = __gmpn_add_n(lVar13,lVar13,param_4,param_5 + -1);
        uVar11 = uVar19 + uVar11 + lVar13;
      }
    }
    *(long *)(param_1 + (lVar6 + -1) * 8) = lVar15;
    puVar17 = puVar18;
    lVar6 = lVar6 + -1;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  ((ulong *)(param_2 + -0x10))[1 - param_3] = uVar11;
  return local_10;
}

