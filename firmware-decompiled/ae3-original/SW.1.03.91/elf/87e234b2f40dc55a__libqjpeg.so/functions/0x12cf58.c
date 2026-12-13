// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_0012cf58
// address: 0x12cf58
// body: available
// range: 0x12cf58-0x12d027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012cf58(long param_1,char param_2)

{
  int iVar1;
  undefined1 *puVar2;
  long lVar3;
  char *pcVar4;
  
  FUN_0012cec4();
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_0012ca88(param_1,0x7f,7);
    puVar2 = *(undefined1 **)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined1 **)(param_1 + 0x30) = puVar2 + 1;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *puVar2 = 0xff;
    lVar3 = *(long *)(param_1 + 0x38) + -1;
    *(long *)(param_1 + 0x38) = lVar3;
    if (lVar3 == 0) {
      FUN_0012ca30(param_1);
    }
    pcVar4 = *(char **)(param_1 + 0x30);
    *(char **)(param_1 + 0x30) = pcVar4 + 1;
    *pcVar4 = param_2 + -0x30;
    lVar3 = *(long *)(param_1 + 0x38) + -1;
    *(long *)(param_1 + 0x38) = lVar3;
    if (lVar3 == 0) {
      FUN_0012ca30(param_1);
    }
  }
  if (*(int *)(*(long *)(param_1 + 0x50) + 0x1cc) == 0) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x50) + 0x170);
    for (lVar3 = 0; (int)lVar3 < iVar1; lVar3 = lVar3 + 1) {
      *(undefined4 *)(param_1 + lVar3 * 4 + 0x58) = 0;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x6c) = 0;
  }
  return;
}

