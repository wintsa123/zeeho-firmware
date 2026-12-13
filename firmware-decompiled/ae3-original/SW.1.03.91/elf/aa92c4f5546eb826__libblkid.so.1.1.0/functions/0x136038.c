// 功能：功能未能确认；可见对 __assert_fail、strncmp 的调用。
// rea decompile_all
// name: FUN_00136038
// address: 0x136038
// body: available
// range: 0x136038-0x1361db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x136084 to 0x10a9a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00136038(char *param_1,char *param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  char *param4;
  char *param4_00;
  char acStack_1000 [32];
  long local_fe0;
  
  if (param_1 == (char *)0x0) {
    param_1 = "";
  }
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("name","lib/sysfs.c",0x366,"__sysfs_devname_to_devno");
  }
  iVar1 = strncmp("/dev/",param_2,5);
  if (iVar1 == 0) {
    iVar1 = FUN_00136648(param_2,acStack_1000);
    if (iVar1 == 0) {
      param4_00 = (char *)0x0;
      goto LAB_001360c0;
    }
    param_2 = param_2 + 5;
  }
  param4_00 = strdup(param_2);
  if (param4_00 != (char *)0x0) {
    FUN_00134fb4();
    if ((param_3 == (char *)0x0) || (iVar1 = strncmp("dm-",param_2,3), iVar1 == 0)) {
      uVar2 = snprintf(acStack_1000,0x1000,"%s/sys/block/%s/dev",param_1,param4_00);
      if (uVar2 < 0x1000) {
        local_fe0 = FUN_00134e38(acStack_1000);
        if ((local_fe0 != 0) ||
           (uVar2 = snprintf(acStack_1000,0x1000,"%s/sys/block/%s/device/dev",param_1,param4_00),
           0xfff < uVar2)) goto LAB_001360c0;
LAB_00136164:
        local_fe0 = FUN_00134e38(acStack_1000);
        goto LAB_001360c0;
      }
    }
    else {
      param4 = strdup(param_3);
      if (param4 != (char *)0x0) {
        FUN_00134fb4();
        uVar2 = snprintf(acStack_1000,0x1000,"%s/sys/block/%s/%s/dev",param_1,param4,param4_00);
        free(param4);
        if (uVar2 < 0x1000) goto LAB_00136164;
      }
    }
  }
  local_fe0 = 0;
LAB_001360c0:
  free(param4_00);
  return local_fe0;
}

