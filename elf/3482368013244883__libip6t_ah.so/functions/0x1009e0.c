// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_001009e0
// address: 0x1009e0
// body: available
// range: 0x1009e0-0x100b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a96edcb72e5ab92e8220201438f725da9f075900b391b5f50dae98e4fdeb1af
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001009e0(undefined8 param_1,long param_2)

{
  char *pcVar1;
  undefined *puVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_2 + 8);
  if ((*(int *)(lVar3 + 0x20) == 0) && (*(int *)(lVar3 + 0x24) == -1)) {
    pcVar1 = "";
  }
  else {
    puVar2 = &DAT_00100ed5;
    if ((*(byte *)(lVar3 + 0x2d) & 1) != 0) {
      puVar2 = &DAT_00100da8;
    }
    xt_xlate_add(param_1,"ah spi%s ",puVar2);
    if (*(int *)(lVar3 + 0x20) == *(int *)(lVar3 + 0x24)) {
      xt_xlate_add(param_1,"%u");
    }
    else {
      xt_xlate_add(param_1,"%u-%u");
    }
    pcVar1 = " ";
  }
  if (*(int *)(lVar3 + 0x28) == 0) {
    if ((*(byte *)(lVar3 + 0x2d) & 2) == 0) goto LAB_00100a70;
    puVar2 = &DAT_00100da8;
  }
  else {
    puVar2 = &DAT_00100ed5;
    if ((*(byte *)(lVar3 + 0x2d) & 2) != 0) {
      puVar2 = &DAT_00100da8;
    }
  }
  xt_xlate_add(param_1,"%sah hdrlength%s %u",pcVar1,puVar2);
  pcVar1 = " ";
LAB_00100a70:
  if (*(char *)(lVar3 + 0x2c) != '\0') {
    xt_xlate_add(param_1,"%sah reserved %u");
    pcVar1 = " ";
  }
  if (*pcVar1 == '\0') {
    xt_xlate_add(param_1,"meta l4proto ah");
  }
  return 1;
}

