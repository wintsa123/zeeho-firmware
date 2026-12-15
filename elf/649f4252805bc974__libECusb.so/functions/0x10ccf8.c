// 功能：功能未能确认；可见对 snprintf、fopen 的调用。
// rea decompile_all
// name: FUN_0010ccf8
// address: 0x10ccf8
// body: available
// range: 0x10ccf8-0x10ce67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010ccf8(undefined8 param_1,char *param_2,char *param_3)

{
  int iVar1;
  FILE *__stream;
  int *piVar2;
  int local_1004;
  char acStack_1000 [4096];
  
  snprintf(acStack_1000,0x1000,"%s/%s/%s","/sys/bus/usb/devices",param_2,param_3);
  __stream = fopen(acStack_1000,"r");
  if (__stream == (FILE *)0x0) {
    piVar2 = __errno_location();
    local_1004 = -4;
    if (*piVar2 != 2) {
      usbi_log(param_1,1,"__read_sysfs_attr","open %s failed errno=%d",acStack_1000);
      return -1;
    }
  }
  else {
    iVar1 = __isoc99_fscanf(__stream,"%d",&local_1004);
    fclose(__stream);
    if (iVar1 == 1) {
      if (local_1004 < 0) {
        usbi_log(param_1,1,"__read_sysfs_attr","%s contains a negative value",acStack_1000);
        local_1004 = -1;
      }
    }
    else {
      piVar2 = __errno_location();
      usbi_log(param_1,1,"__read_sysfs_attr","fscanf %s returned %d, errno=%d",param_3,iVar1,*piVar2
              );
      local_1004 = -4;
    }
  }
  return local_1004;
}

