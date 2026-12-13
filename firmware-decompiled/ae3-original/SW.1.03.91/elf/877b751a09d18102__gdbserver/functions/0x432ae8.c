// 功能：功能未能确认；可见对 builtin_strncpy、sprintf 的调用。
// rea decompile_all
// name: FUN_00432ae8
// address: 0x432ae8
// body: available
// range: 0x432ae8-0x432c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00432ae8(char *param_1,int param_2)

{
  ulong uVar1;
  ulong local_48;
  int local_3c;
  ulong local_38;
  undefined8 local_30;
  int local_24;
  void *local_20;
  void *local_18;
  int local_c;
  undefined4 local_8;
  uint local_4;
  
  local_8 = 16000;
  local_c = 0xf;
  local_18 = malloc((long)param_2);
  if (local_18 == (void *)0x0) {
    FUN_0040d4f4("Unable to allocate memory to perform the search");
  }
  uVar1 = FUN_0042f6bc(param_1 + local_c,param_2 - local_c,&local_30,&local_38,local_18,&local_3c);
  if ((uVar1 >> 0x1f & 1) != 0) {
    free(local_18);
    FUN_0040d4f4("Error in parsing qSearch:memory packet");
  }
  local_4 = local_3c + 15999;
  if (local_38 < local_4) {
    local_4 = (uint)local_38;
  }
  local_20 = malloc((ulong)local_4);
  if (local_20 == (void *)0x0) {
    free(local_18);
    FUN_0040d4f4("Unable to allocate memory to perform the search");
  }
  local_24 = FUN_004328e0(local_30,local_38,local_18,local_3c,local_20,16000,local_4,&local_48);
  if (local_24 < 1) {
    if (local_24 == 0) {
      param_1[0] = '0';
      param_1[1] = '\0';
    }
    else {
      builtin_strncpy(param_1,"E00",4);
    }
  }
  else {
    sprintf(param_1,"1,%lx",local_48);
  }
  free(local_20);
  free(local_18);
  return;
}

