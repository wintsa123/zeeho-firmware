// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: __gmpn_cnd_sub_n
// address: 0x120b28
// body: available
// range: 0x120b28-0x120ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte __gmpn_cnd_sub_n(long param_1,long *param_2,ulong *param_3,ulong *param_4,ulong param_5)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  long *plVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  
  uVar5 = -(ulong)(param_1 == 0);
  bVar6 = true;
  plVar7 = param_2;
  puVar8 = param_3;
  puVar9 = param_4;
  if ((param_5 & 1) != 0) {
    puVar8 = param_3 + 1;
    uVar16 = *param_3;
    puVar9 = param_4 + 1;
    uVar10 = *param_4 & (uVar5 ^ 0xffffffffffffffff);
    uVar3 = ~uVar10;
    bVar6 = CARRY8(uVar16,uVar3) || 0xfffffffffffffffe < uVar16 + uVar3;
    param_5 = param_5 - 1;
    plVar7 = param_2 + 1;
    *param_2 = uVar16 - uVar10;
    if (param_5 == 0) goto LAB_00120b9c;
  }
  uVar3 = *puVar8;
  uVar16 = puVar8[1];
  uVar10 = *puVar9;
  uVar13 = puVar9[1];
  while (param_5 = param_5 - 2, param_5 != 0) {
    uVar11 = uVar10 & (uVar5 ^ 0xffffffffffffffff);
    uVar12 = uVar13 & (uVar5 ^ 0xffffffffffffffff);
    uVar10 = puVar9[2];
    uVar13 = puVar9[3];
    uVar4 = ~uVar11;
    bVar1 = CARRY8(uVar3 + uVar4,(ulong)bVar6);
    lVar14 = uVar3 - (uVar11 + !bVar6);
    uVar11 = ~uVar12;
    bVar6 = CARRY8(uVar16,uVar11) || CARRY8(uVar16 + uVar11,(ulong)(CARRY8(uVar3,uVar4) || bVar1));
    lVar15 = uVar16 - (uVar12 + (!CARRY8(uVar3,uVar4) && !bVar1));
    uVar3 = puVar8[2];
    uVar16 = puVar8[3];
    *plVar7 = lVar14;
    plVar7[1] = lVar15;
    plVar7 = plVar7 + 2;
    puVar8 = puVar8 + 2;
    puVar9 = puVar9 + 2;
  }
  uVar10 = uVar10 & (uVar5 ^ 0xffffffffffffffff);
  uVar13 = uVar13 & (uVar5 ^ 0xffffffffffffffff);
  bVar2 = !bVar6;
  uVar5 = ~uVar10;
  bVar1 = CARRY8(uVar3 + uVar5,(ulong)bVar6);
  uVar4 = ~uVar13;
  bVar6 = CARRY8(uVar16,uVar4) || CARRY8(uVar16 + uVar4,(ulong)(CARRY8(uVar3,uVar5) || bVar1));
  *plVar7 = uVar3 - (uVar10 + bVar2);
  plVar7[1] = uVar16 - (uVar13 + (!CARRY8(uVar3,uVar5) && !bVar1));
LAB_00120b9c:
  return -!bVar6 & 1;
}

