// 功能：功能未能确认；可见对 strcmp、snprintf 的调用。
// rea decompile_all
// name: FUN_00413824
// address: 0x413824
// body: available
// range: 0x413824-0x413aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00413824(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  char *param3;
  undefined8 uVar2;
  undefined8 uVar3;
  int local_a20;
  uint local_a1c;
  char acStack_a18 [256];
  uint local_918 [4];
  uint local_908;
  char acStack_900 [256];
  char acStack_800 [2048];
  
  param3 = (char *)FUN_0040a778();
  iVar1 = FUN_0040907c(param_1,local_918,param_2);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  iVar1 = strcmp(acStack_900,"sw-description");
  if (iVar1 == 0) {
    iVar1 = snprintf(acStack_a18,0x100,"%s%s",param3,acStack_900);
    if (iVar1 < 0x100) {
      if (4 < DAT_004374f8) {
        snprintf(acStack_800,0x800,"[%s] : Found file:\n\tfilename %s\n\tsize %u",
                 "extract_file_to_tmp",acStack_900,local_918[0]);
        FUN_0040a164(2,0,5,acStack_800);
      }
      local_a20 = FUN_0040aaf8(acStack_a18);
      if (local_a20 < 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_00408bb4(param_1,&local_a20,local_918[0],param_2,0,0,0,&local_a1c,0,0,0);
      if (iVar1 < 0) {
        close(local_a20);
        return 0xffffffff;
      }
      if (local_a1c == local_908) {
        close(local_a20);
        return 0;
      }
      close(local_a20);
      if (DAT_004374f8 < 1) {
        return 0xffffffff;
      }
      if (DAT_004374f8 < 4) {
        snprintf(acStack_800,0x800,"ERROR : Checksum WRONG ! Computed 0x%ux, it should be 0x%ux",
                 local_a1c,local_908);
      }
      else {
        snprintf(acStack_800,0x800,
                 "ERROR %s : %s : %d : Checksum WRONG ! Computed 0x%ux, it should be 0x%ux",
                 "corelib/stream_interface.c","extract_file_to_tmp",0x6d,local_a1c,local_908);
      }
    }
    else {
      if (DAT_004374f8 < 1) {
        return 0xffffffff;
      }
      if (DAT_004374f8 < 4) {
        snprintf(acStack_800,0x800,"ERROR : Path too long: %s%s",param3,acStack_900);
      }
      else {
        snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Path too long: %s%s",
                 "corelib/stream_interface.c","extract_file_to_tmp",0x5d,param3,acStack_900);
      }
    }
    uVar3 = 1;
    uVar2 = 4;
  }
  else {
    if (DAT_004374f8 < 5) {
      return 0xffffffff;
    }
    snprintf(acStack_800,0x800,
             "[%s] : description file name not the first of the list: %s instead of %s",
             "extract_file_to_tmp",acStack_900,"sw-description");
    uVar3 = 5;
    uVar2 = 2;
  }
  FUN_0040a164(uVar2,0,uVar3,acStack_800);
  return 0xffffffff;
}

