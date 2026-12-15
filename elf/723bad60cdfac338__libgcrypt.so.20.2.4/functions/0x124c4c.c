// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_00124c4c
// address: 0x124c4c
// body: available
// range: 0x124c4c-0x124dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x124c84 to 0x10dd0c FUN_0010dd0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124c4c(long param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  
  uVar7 = *(ulong *)(param_1 + 0x98);
  uVar6 = (uint)uVar7;
  if (0x80 < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_0010dd0c("hash-common.c",0x80,"_gcry_md_block_write");
  }
  if (*(code **)(param_1 + 0xa0) == (code *)0x0) {
    return;
  }
  if (*(uint *)(param_1 + 0x90) == uVar6) {
    (**(code **)(param_1 + 0xa0))(param_1,param_1,1);
    FUN_0010e718();
    *(undefined4 *)(param_1 + 0x90) = 0;
    lVar2 = *(long *)(param_1 + 0x80) + 1;
    *(long *)(param_1 + 0x80) = lVar2;
    puVar8 = param_2;
    if (lVar2 == 0) {
      *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x88) + 1;
    }
  }
  else {
    if (param_2 == (undefined1 *)0x0) {
      return;
    }
    if (*(uint *)(param_1 + 0x90) == 0) goto LAB_00124cec;
    while ((param_3 != (undefined1 *)0x0 && (uVar4 = *(uint *)(param_1 + 0x90), uVar4 < uVar6))) {
      *(uint *)(param_1 + 0x90) = uVar4 + 1;
      param_3 = param_3 + -1;
      *(undefined1 *)(param_1 + (int)uVar4) = *param_2;
      param_2 = param_2 + 1;
    }
    FUN_00124c4c(param_1,0,0);
    puVar8 = param_3;
  }
  if (puVar8 == (undefined1 *)0x0) {
    return;
  }
LAB_00124cec:
  puVar8 = (undefined1 *)(uVar7 & 0xffffffff);
  if (param_3 < puVar8) {
    uVar5 = 0;
  }
  else {
    uVar7 = 0;
    if (puVar8 != (undefined1 *)0x0) {
      uVar7 = (ulong)param_3 / (ulong)puVar8;
    }
    uVar5 = (**(code **)(param_1 + 0xa0))(param_1,param_2,uVar7);
    lVar2 = *(long *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x90) = 0;
    uVar3 = uVar7 + *(long *)(param_1 + 0x80);
    param_3 = param_3 + -(uVar7 * (long)puVar8);
    param_2 = param_2 + uVar7 * (long)puVar8;
    if (uVar3 < uVar7) {
      lVar2 = lVar2 + 1;
    }
    *(ulong *)(param_1 + 0x80) = uVar3;
    *(long *)(param_1 + 0x88) = lVar2;
  }
  FUN_0010e718(uVar5);
  puVar8 = (undefined1 *)0x0;
  while ((param_3 != puVar8 && (uVar4 = *(uint *)(param_1 + 0x90), uVar4 < uVar6))) {
    *(uint *)(param_1 + 0x90) = uVar4 + 1;
    puVar1 = param_2 + (long)puVar8;
    puVar8 = puVar8 + 1;
    *(undefined1 *)(param_1 + (int)uVar4) = *puVar1;
  }
  return;
}

