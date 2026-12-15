// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00100a14
// address: 0x100a14
// body: available
// range: 0x100a14-0x100b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6879c4b446237a686c1bbcf014b5449eac27833c5c95c25226eeb8cb2299131b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100a14(undefined8 param_1,long param_2)

{
  char *pcVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_2 + 8);
  if ((*(byte *)(lVar2 + 0x20) >> 4 & 1) != 0) {
    xt_xlate_add(param_1,"tcp flags ");
    if (*(char *)(lVar2 + 0x21) != '\0') {
      xt_xlate_add(param_1,&DAT_00100daf);
    }
    xt_xlate_add(param_1,&DAT_00100db3);
  }
  if ((*(byte *)(lVar2 + 0x20) >> 5 & 1) != 0) {
    xt_xlate_add(param_1,"tcp flags ");
    if (*(char *)(lVar2 + 0x21) != '\0') {
      xt_xlate_add(param_1,&DAT_00100daf);
    }
    xt_xlate_add(param_1,&DAT_00100ebf);
  }
  if ((*(byte *)(lVar2 + 0x20) & 1) != 0) {
    xt_xlate_add(param_1,"ip ecn ");
    if (*(char *)(lVar2 + 0x21) != '\0') {
      xt_xlate_add(param_1,&DAT_00100daf);
    }
    switch(*(undefined1 *)(lVar2 + 0x22)) {
    case 0:
      pcVar1 = "not-ect";
      break;
    case 1:
      pcVar1 = "ect1";
      break;
    case 2:
      pcVar1 = "ect0";
      break;
    case 3:
      pcVar1 = "ce";
      break;
    default:
      goto switchD_00100af4_default;
    }
    xt_xlate_add(param_1,pcVar1);
  }
switchD_00100af4_default:
  return 1;
}

