// 功能：功能未能确认；可见对 std::chrono::_V2::steady_clock::now、vfprintf 的调用。
// rea decompile_all
// name: FUN_004204e8
// address: 0x4204e8
// body: available
// range: 0x4204e8-0x42063f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004204e8(char *param_1,undefined8 *param_2)

{
  FILE *param0;
  long param2;
  long param3;
  size_t sVar1;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  char *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_38 = param_1;
  if ((DAT_004ce35c != 0) && (DAT_004ca900 != 0)) {
    local_20 = std::chrono::_V2::steady_clock::now();
    local_18 = FUN_004207bc(&local_20);
    local_28 = FUN_00420788(&local_18);
    local_8 = FUN_004207bc(&local_20);
    local_10 = FUN_0042084c(&local_8);
    local_30 = FUN_00420918(&local_10,&local_28);
    param0 = stderr;
    param2 = FUN_004207a4(&local_28);
    param3 = FUN_00420900(&local_30);
    fprintf(param0,"%ld.%06ld ",param2,param3);
  }
  local_60 = *param_2;
  uStack_58 = param_2[1];
  local_50 = param_2[2];
  uStack_48 = param_2[3];
  vfprintf(stderr,local_38,&local_60);
  if (*local_38 != '\0') {
    sVar1 = strlen(local_38);
    DAT_004ca900 = (uint)(local_38[sVar1 - 1] == '\n');
  }
  return;
}

