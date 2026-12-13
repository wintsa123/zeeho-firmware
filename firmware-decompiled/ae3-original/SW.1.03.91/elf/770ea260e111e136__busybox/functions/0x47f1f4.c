// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0047f1f4
// address: 0x47f1f4
// body: available
// range: 0x47f1f4-0x47f2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47f29c to 0x47e3c0 FUN_0047e3c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047f1f4(int param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  
  lVar3 = DAT_004be470;
  iVar2 = *(int *)(DAT_004be470 + 0x18);
  if (*(int *)(DAT_004be470 + 0x1c) == iVar2) {
    return;
  }
  lVar5 = (long)iVar2;
  if (param_1 != 0) {
    lVar1 = DAT_004be470 + 0x78;
    if (*(int *)(DAT_004be470 + 0x68) != 0) {
      *(undefined4 *)(DAT_004be470 + 0x68) = 0;
      *(long *)(lVar3 + 0x70) = lVar1;
    }
    puVar4 = *(undefined1 **)(lVar3 + 0x70);
    if ((long)puVar4 - lVar1 < 0x80) {
      *(undefined1 **)(lVar3 + 0x70) = puVar4 + 1;
      *puVar4 = *(undefined1 *)(*(long *)(lVar3 + 0x28) + lVar5);
    }
  }
  memmove((void *)(*(long *)(lVar3 + 0x28) + lVar5),(void *)(*(long *)(lVar3 + 0x28) + lVar5 + 1),
          (long)(*(int *)(lVar3 + 0x1c) - iVar2));
  *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + -1;
  FUN_0047f0b0();
  printf("\x1b[J");
  FUN_0047e3c0(*(int *)(lVar3 + 0x18) - iVar2);
  return;
}

