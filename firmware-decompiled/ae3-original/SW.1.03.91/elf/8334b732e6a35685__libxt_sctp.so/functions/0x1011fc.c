// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_001011fc
// address: 0x1011fc
// body: available
// range: 0x1011fc-0x101313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5d5e3e5aaaed6c9253996cfbfdcc8b6595c46e620c2e9530d00f1dd0b6448d4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001011fc(undefined8 param_1,long param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_2 + 8);
  if (*(int *)(lVar4 + 0x13c) == 0) {
    uVar2 = 0;
  }
  else {
    xt_xlate_add(param_1,&DAT_00101e40);
    if ((*(uint *)(lVar4 + 0x13c) & 1) == 0) {
      pcVar3 = "";
    }
    else {
      pcVar3 = "";
      if ((*(uint *)(lVar4 + 0x140) & 1) != 0) {
        pcVar3 = " !=";
      }
      if (*(short *)(lVar4 + 0x24) == *(short *)(lVar4 + 0x26)) {
        xt_xlate_add(param_1,"sport%s %u",pcVar3);
      }
      else {
        xt_xlate_add(param_1,"sport%s %u-%u",pcVar3);
      }
      pcVar3 = " ";
    }
    if ((*(uint *)(lVar4 + 0x13c) >> 1 & 1) != 0) {
      pcVar1 = "";
      if ((*(uint *)(lVar4 + 0x140) & 2) != 0) {
        pcVar1 = " !=";
      }
      if (*(short *)(lVar4 + 0x20) == *(short *)(lVar4 + 0x22)) {
        xt_xlate_add(param_1,"%sdport%s %u",pcVar3,pcVar1);
      }
      else {
        xt_xlate_add(param_1,"%sdport%s %u-%u",pcVar3,pcVar1);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}

