// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00100bf0
// address: 0x100bf0
// body: available
// range: 0x100bf0-0x100d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f450770c330d8cf8efaca465866a686e748cc0b8a6537a2040543fc5a2f22eb5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00100bf0(undefined8 param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_2 + 8);
  if ((*(byte *)(lVar3 + 0x30) & 1) == 0) {
    pcVar2 = "";
  }
  else {
    pcVar2 = " !=";
    if ((*(byte *)(lVar3 + 0x31) & 1) == 0) {
      pcVar2 = "";
    }
    xt_xlate_add(param_1,"rt type%s %u",pcVar2,*(undefined4 *)(lVar3 + 0x20));
    pcVar2 = " ";
  }
  if ((*(int *)(lVar3 + 0x24) != 0) || (*(int *)(lVar3 + 0x28) != -1)) {
    pcVar1 = " !=";
    if ((*(byte *)(lVar3 + 0x31) & 2) == 0) {
      pcVar1 = "";
    }
    xt_xlate_add(param_1,"%srt seg-left%s ",pcVar2,pcVar1);
    if (*(int *)(lVar3 + 0x24) == *(int *)(lVar3 + 0x28)) {
      xt_xlate_add(param_1,"%u");
    }
    else {
      xt_xlate_add(param_1,"%u-%u");
    }
    pcVar2 = " ";
  }
  if ((*(byte *)(lVar3 + 0x30) >> 2 & 1) != 0) {
    pcVar1 = " !=";
    if ((*(byte *)(lVar3 + 0x31) & 4) == 0) {
      pcVar1 = "";
    }
    xt_xlate_add(param_1,"%srt hdrlength%s %u",pcVar2,pcVar1,*(undefined4 *)(lVar3 + 0x2c));
  }
  return (*(byte *)(lVar3 + 0x30) & 0x38) == 0;
}

