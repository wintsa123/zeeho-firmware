// 功能：功能未能确认；可见对 xtables_option_parse 的调用。
// rea decompile_all
// name: FUN_00100b1c
// address: 0x100b1c
// body: available
// range: 0x100b1c-0x100ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a96edcb72e5ab92e8220201438f725da9f075900b391b5f50dae98e4fdeb1af
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100b1c(long param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x18);
  xtables_option_parse();
  iVar1 = *(int *)(*(long *)(param_1 + 0x10) + 0xc);
  if (iVar1 == 1) {
    if (*(char *)(param_1 + 0x24) == '\0') {
      return;
    }
    bVar2 = *(byte *)((long)puVar3 + 0xd) | 2;
  }
  else {
    if (iVar1 != 0) {
      if (iVar1 == 2) {
        *(undefined1 *)(puVar3 + 3) = 1;
        return;
      }
      return;
    }
    if (*(char *)(param_1 + 0x25) == '\x01') {
      puVar3[1] = *puVar3;
    }
    if (*(char *)(param_1 + 0x24) == '\0') {
      return;
    }
    bVar2 = *(byte *)((long)puVar3 + 0xd) | 1;
  }
  *(byte *)((long)puVar3 + 0xd) = bVar2;
  return;
}

