// 功能：功能未能确认；可见对 fwrite、__errno_location 的调用。
// rea decompile_all
// name: FUN_0011b5d8
// address: 0x11b5d8
// body: available
// range: 0x11b5d8-0x11b6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

FILE * FUN_0011b5d8(long param_1,undefined4 param_2,FILE *param_3,undefined8 param_4)

{
  size_t sVar1;
  int *piVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(param_1 + 0x60);
  local_10 = *(undefined4 *)(param_1 + 0x6c);
  local_18 = 0xa1b23c4d;
  if (*(int *)(param_1 + 0xa4) != 1) {
    local_18 = 0xa1b2c3d4;
  }
  local_14 = 0x40002;
  local_c = 0;
  local_4 = param_2;
  sVar1 = fwrite(&local_18,0x18,1,param_3);
  if (sVar1 != 1) {
    piVar2 = __errno_location();
    FUN_0011b094(param_1 + 0xe0,0x100,*piVar2,"Can\'t write to %s",param_4);
    if (param_3 != _stdout) {
      fclose(param_3);
    }
    param_3 = (FILE *)0x0;
  }
  return param_3;
}

