// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: __gmpn_add_nc
// address: 0x1208b0
// body: available
// range: 0x1208b0-0x1208b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool __gmpn_add_nc(long *param_1,ulong *param_2,ulong *param_3,ulong param_4,long param_5)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  long *plVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  bVar3 = param_5 != 0;
  bVar4 = bVar3;
  plVar5 = param_1;
  puVar6 = param_2;
  puVar7 = param_3;
  if ((param_4 & 1) != 0) {
    puVar6 = param_2 + 1;
    uVar8 = *param_2;
    puVar7 = param_3 + 1;
    uVar9 = *param_3;
    param_4 = param_4 - 1;
    bVar4 = CARRY8(uVar8,uVar9) || CARRY8(uVar8 + uVar9,(ulong)bVar3);
    plVar5 = param_1 + 1;
    *param_1 = uVar8 + uVar9 + (ulong)bVar3;
    if (param_4 == 0) {
      return bVar4;
    }
  }
  uVar8 = *puVar6;
  uVar1 = puVar6[1];
  uVar9 = *puVar7;
  uVar2 = puVar7[1];
  bVar3 = CARRY8(uVar8,uVar9) || CARRY8(uVar8 + uVar9,(ulong)bVar4);
  lVar10 = uVar8 + uVar9 + (ulong)bVar4;
  bVar4 = CARRY8(uVar1,uVar2) || CARRY8(uVar1 + uVar2,(ulong)bVar3);
  lVar11 = uVar1 + uVar2 + (ulong)bVar3;
  while (param_4 = param_4 - 2, param_4 != 0) {
    uVar8 = puVar6[2];
    uVar1 = puVar6[3];
    uVar9 = puVar7[2];
    uVar2 = puVar7[3];
    *plVar5 = lVar10;
    plVar5[1] = lVar11;
    bVar3 = CARRY8(uVar8,uVar9) || CARRY8(uVar8 + uVar9,(ulong)bVar4);
    lVar10 = uVar8 + uVar9 + (ulong)bVar4;
    bVar4 = CARRY8(uVar1,uVar2) || CARRY8(uVar1 + uVar2,(ulong)bVar3);
    lVar11 = uVar1 + uVar2 + (ulong)bVar3;
    plVar5 = plVar5 + 2;
    puVar6 = puVar6 + 2;
    puVar7 = puVar7 + 2;
  }
  *plVar5 = lVar10;
  plVar5[1] = lVar11;
  return bVar4;
}

