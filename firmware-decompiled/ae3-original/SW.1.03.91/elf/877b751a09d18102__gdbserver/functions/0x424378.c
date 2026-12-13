// 功能：功能未能确认；可见对 sprintf、strlen 的调用。
// rea decompile_all
// name: FUN_00424378
// address: 0x424378
// body: available
// range: 0x424378-0x42459b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00424378(char *param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  ssize_t sVar4;
  __off_t _Var5;
  char *local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  int local_4;
  
  local_28 = param_1 + 0xc;
  iVar2 = FUN_00423be0(&local_28,&local_18);
  if ((((iVar2 == 0) && (iVar2 = FUN_00423e0c(&local_28), iVar2 == 0)) &&
      (iVar2 = FUN_00423e7c(local_18), iVar2 == 0)) &&
     (((iVar2 = FUN_00423be0(&local_28,&local_1c), iVar2 == 0 &&
       (iVar2 = FUN_00423e0c(&local_28), iVar2 == 0)) &&
      ((iVar2 = FUN_00423be0(&local_28,&local_20), iVar2 == 0 &&
       (iVar2 = FUN_00423e50(local_28), iVar2 == 0)))))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_00423f08(param_1);
  }
  else {
    if (DAT_004ca904 == -1) {
      sprintf(param_1,"F%x;",0x4800);
      sVar3 = strlen(param_1);
      DAT_004ca904 = 0x4800 - (int)sVar3;
    }
    if (DAT_004ca904 < local_1c) {
      local_1c = DAT_004ca904;
    }
    local_10 = (void *)FUN_0040c014((long)local_1c);
    sVar4 = pread(local_18,local_10,(long)local_1c,(long)local_20);
    local_4 = (int)sVar4;
    if (local_4 == -1) {
      _Var5 = lseek(local_18,(long)local_20,0);
      local_4 = (int)_Var5;
      if (local_4 != -1) {
        sVar4 = read(local_18,local_10,(long)local_1c);
        local_4 = (int)sVar4;
      }
    }
    if (local_4 == -1) {
      FUN_00423ed8(param_1);
      free(local_10);
    }
    else {
      local_14 = FUN_00423f6c(param_1,local_10,local_4,param_2);
      if (local_14 < local_4) {
        local_14 = FUN_00423f6c(param_1,local_10,local_14,param_2);
      }
      free(local_10);
    }
  }
  return;
}

