// 功能：功能未能确认；可见对 strncpy、send 的调用。
// rea decompile_all
// name: FUN_00108940
// address: 0x108940
// body: available
// range: 0x108940-0x1089ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00108940(long param_1,void *param_2,size_t param_3)

{
  long lVar1;
  ssize_t sVar2;
  int *piVar3;
  
  lVar1 = *(long *)(param_1 + 0x30);
  if (*(int *)(lVar1 + 0x38) == 0) {
    if (*(int *)(lVar1 + 0x40) == -1) {
      strncpy((char *)(param_1 + 0xe0),"Sending packets isn\'t supported on the \"any\" device",
              0x100);
      *(undefined1 *)(param_1 + 0x1df) = 0;
      return -1;
    }
    if (*(int *)(lVar1 + 0x3c) != 0) {
      strncpy((char *)(param_1 + 0xe0),"Sending packets isn\'t supported in cooked mode",0x100);
      *(undefined1 *)(param_1 + 0x1df) = 0;
      return -1;
    }
  }
  sVar2 = send(*(int *)(param_1 + 0x10),param_2,param_3,0);
  if ((int)sVar2 == -1) {
    piVar3 = __errno_location();
    FUN_0011b094(param_1 + 0xe0,0x100,*piVar3,&DAT_00121806);
  }
  return (int)sVar2;
}

