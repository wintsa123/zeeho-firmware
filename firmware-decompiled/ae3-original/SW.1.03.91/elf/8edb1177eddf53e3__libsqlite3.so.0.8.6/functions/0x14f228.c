// 功能：功能未能确认；可见对 sqlite3_realloc64 的调用。
// rea decompile_all
// name: FUN_0014f228
// address: 0x14f228
// body: available
// range: 0x14f228-0x14f337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014f228(long param_1,uint param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  if (*(int *)(param_1 + 0x28) <= (int)param_2) {
    iVar1 = param_2 + 1;
    lVar3 = sqlite3_realloc64(*(undefined8 *)(param_1 + 0x30),(long)(iVar1 * 8));
    if (lVar3 == 0) {
      *param_3 = 0;
      return 7;
    }
    uVar2 = iVar1 - *(int *)(param_1 + 0x28);
    memset((void *)(lVar3 + (long)*(int *)(param_1 + 0x28) * 8),0,
           -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
    *(int *)(param_1 + 0x28) = iVar1;
    *(long *)(param_1 + 0x30) = lVar3;
  }
  uVar5 = -(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3;
  lVar3 = *(long *)(param_1 + 0x30);
  if (*(char *)(param_1 + 0x3f) == '\x02') {
    uVar4 = FUN_001260a0(0x8000);
    *(undefined8 *)(lVar3 + uVar5) = uVar4;
    if (*(long *)(*(long *)(param_1 + 0x30) + uVar5) == 0) {
      uVar4 = 7;
      goto LAB_0014f2e0;
    }
  }
  else {
    uVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x68))
                      (*(long **)(param_1 + 8),(ulong)param_2,0x8000,*(undefined1 *)(param_1 + 0x40)
                       ,lVar3 + uVar5);
    if ((((uint)uVar4 & 0xff) != 8) ||
       (*(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) | 2, (uint)uVar4 != 8))
    goto LAB_0014f2e0;
  }
  uVar4 = 0;
LAB_0014f2e0:
  *param_3 = *(undefined8 *)(*(long *)(param_1 + 0x30) + uVar5);
  return uVar4;
}

