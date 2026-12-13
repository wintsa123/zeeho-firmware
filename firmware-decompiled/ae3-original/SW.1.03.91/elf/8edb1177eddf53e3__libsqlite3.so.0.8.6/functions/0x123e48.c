// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00123e48
// address: 0x123e48
// body: available
// range: 0x123e48-0x123f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123e48(int *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_2 + 0x14);
  if (iVar2 == 0) {
    return;
  }
  if (*param_1 == 1) {
    if (*(byte *)(param_2 + 0x20) != 0) {
      iVar2 = *(int *)(param_2 + 0x18);
      *(int *)(param_2 + 0x18) = iVar2 + 1;
      *(undefined1 *)(param_2 + iVar2) = 0;
      if (*(char *)(param_2 + 0x21) != '\0') {
        iVar2 = *(int *)(param_2 + 0x18);
        *(int *)(param_2 + 0x18) = iVar2 + 1;
        *(undefined1 *)(param_2 + iVar2) = 0;
      }
    }
  }
  else {
    iVar3 = (*(int *)(param_2 + 0x18) - iVar2) + -1;
    uVar1 = (uint)*(byte *)(param_2 + 0x20) + iVar3 * 2;
    if ((int)uVar1 < 0x80) {
      *(char *)(param_2 + iVar2) = (char)uVar1;
    }
    else {
      if ((int)uVar1 < 0x4000) {
        iVar4 = 2;
      }
      else if ((int)uVar1 < 0x200000) {
        iVar4 = 3;
      }
      else {
        iVar4 = (0xfffffff < uVar1) + 4;
      }
      memmove((void *)(param_2 + (iVar2 + iVar4)),(void *)(param_2 + (long)iVar2 + 1),(long)iVar3);
      FUN_00123d6c(param_2 + *(int *)(param_2 + 0x14),(long)(int)uVar1);
      *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + iVar4 + -1;
    }
  }
  *(undefined2 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  return;
}

