// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: __gmpn_sub_nc
// address: 0x120a38
// body: available
// range: 0x120a38-0x120a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte __gmpn_sub_nc(long *param_1,ulong *param_2,ulong *param_3,ulong param_4,long param_5)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  long *plVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  
  bVar6 = param_5 == 0;
  plVar7 = param_1;
  puVar8 = param_2;
  puVar9 = param_3;
  if ((param_4 & 1) != 0) {
    puVar8 = param_2 + 1;
    uVar10 = *param_2;
    puVar9 = param_3 + 1;
    param_4 = param_4 - 1;
    bVar1 = !bVar6;
    uVar2 = ~*param_3;
    bVar6 = CARRY8(uVar10,uVar2) || CARRY8(uVar10 + uVar2,(ulong)bVar6);
    plVar7 = param_1 + 1;
    *param_1 = uVar10 - (*param_3 + (ulong)bVar1);
    if (param_4 == 0) goto LAB_00120a98;
  }
  uVar2 = *puVar8;
  uVar10 = puVar8[1];
  uVar3 = ~*puVar9;
  bVar1 = CARRY8(uVar2 + uVar3,(ulong)bVar6);
  lVar11 = uVar2 - (*puVar9 + (ulong)!bVar6);
  uVar4 = ~puVar9[1];
  bVar6 = CARRY8(uVar10,uVar4) || CARRY8(uVar10 + uVar4,(ulong)(CARRY8(uVar2,uVar3) || bVar1));
  lVar12 = uVar10 - (puVar9[1] + (ulong)(!CARRY8(uVar2,uVar3) && !bVar1));
  while (param_4 = param_4 - 2, param_4 != 0) {
    uVar2 = puVar8[2];
    uVar3 = puVar8[3];
    uVar10 = puVar9[2];
    uVar4 = puVar9[3];
    *plVar7 = lVar11;
    plVar7[1] = lVar12;
    uVar5 = ~uVar10;
    bVar1 = CARRY8(uVar2 + uVar5,(ulong)bVar6);
    lVar11 = uVar2 - (uVar10 + !bVar6);
    uVar10 = ~uVar4;
    bVar6 = CARRY8(uVar3,uVar10) || CARRY8(uVar3 + uVar10,(ulong)(CARRY8(uVar2,uVar5) || bVar1));
    lVar12 = uVar3 - (uVar4 + (!CARRY8(uVar2,uVar5) && !bVar1));
    plVar7 = plVar7 + 2;
    puVar8 = puVar8 + 2;
    puVar9 = puVar9 + 2;
  }
  *plVar7 = lVar11;
  plVar7[1] = lVar12;
LAB_00120a98:
  return -!bVar6 & 1;
}

