// 功能：功能未能确认；可见返回表达式 iVar1 + 1。
// rea decompile_all
// name: FUN_0010efe0
// address: 0x10efe0
// body: available
// range: 0x10efe0-0x10f0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010efe0(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  long lVar6;
  
  uVar2 = FUN_0013a18c();
  iVar5 = 0;
  for (; param_2 != 0; param_2 = *(long *)(param_2 + 0x30)) {
    lVar6 = *(long *)(param_2 + 0x40);
    FUN_0013a0f4(uVar2,0x49,0,*(undefined4 *)(param_2 + 0x4c));
    piVar3 = *(int **)(*(long *)(param_2 + 0x60) + 0x20);
    if (piVar3 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *piVar3;
    }
    if (iVar5 < iVar1) {
      iVar5 = iVar1;
    }
    pcVar4 = *(char **)(lVar6 + 0x38);
    if ((pcVar4 == "nth_value") || (pcVar4 == "first_value")) {
      FUN_0013a0f4(uVar2,0x46,0,*(undefined4 *)(param_2 + 0x58));
      FUN_0013a0f4(uVar2,0x46,0,*(int *)(param_2 + 0x58) + 1);
    }
    if (((*(uint *)(lVar6 + 4) >> 0xc & 1) != 0) && (*(int *)(param_2 + 0x54) != 0)) {
      FUN_0013a76c(uVar2,0x8b);
      FUN_0013a0f4(uVar2,0x46,0,*(int *)(param_2 + 0x58) + 1);
    }
  }
  iVar1 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = iVar1 + iVar5;
  return iVar1 + 1;
}

