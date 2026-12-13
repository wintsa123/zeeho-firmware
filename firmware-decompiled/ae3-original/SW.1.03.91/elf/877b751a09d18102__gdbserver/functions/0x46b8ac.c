// 功能：功能未能确认；可见对 snprintf、fscanf 的调用。
// rea decompile_all
// name: FUN_0046b8ac
// address: 0x46b8ac
// body: available
// range: 0x46b8ac-0x46b9d7 inclusive
// range: 0x46b9ec-0x46b9f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046b8ac(char *param_1,int param_2,long param_3)

{
  char cVar1;
  FILE *param0;
  size_t sVar2;
  undefined8 local_38;
  char cStack_30;
  char acStack_2f [23];
  undefined1 auStack_18 [12];
  int local_c;
  undefined8 local_8;
  
  local_8 = FUN_0040c174("/proc/%lld/stat",param_3);
  FUN_00411d54(auStack_18,local_8,&DAT_00491528);
  *param_1 = '\0';
  cVar1 = FUN_0046f074(auStack_18);
  if (cVar1 == '\0') {
    snprintf(param_1,(long)param_2,"%lld",param_3);
  }
  else {
    param0 = (FILE *)FUN_0046f09c(auStack_18);
                    /* try { // try from 0046b93c to 0046b93f has its CatchHandler @ 0046b9d8 */
    local_c = fscanf(param0,"%lld %17s",&local_38,&cStack_30);
    if ((local_c == 2) && (param_3 == local_38)) {
      sVar2 = strlen(&cStack_30);
      acStack_2f[sVar2 - 2] = '\0';
      strncpy(param_1,acStack_2f,(long)param_2);
    }
  }
  param_1[(long)param_2 + -1] = '\0';
  FUN_0046ee24(local_8);
  FUN_0046f018(auStack_18);
  return;
}

