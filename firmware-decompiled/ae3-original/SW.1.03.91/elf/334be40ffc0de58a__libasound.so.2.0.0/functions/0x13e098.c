// 功能：功能未能确认；可见对 __assert_fail、snd_config_get_string 的调用。
// rea decompile_all
// name: snd_config_searcha_hooks
// address: 0x13e098
// body: available
// range: 0x13e098-0x13e1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13e124 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
snd_config_searcha_hooks(undefined8 param_1,long param_2,char *param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  long local_18;
  long local_10;
  char *local_8;
  
  local_18 = param_2;
  if (param_2 == 0 || param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("config && key","conf.c",0xd26,"snd_config_searcha_hooks");
  }
  while( true ) {
    if (*(int *)(local_18 + 8) != 0x400) {
      iVar1 = snd_config_get_string(local_18,&local_8);
      if (iVar1 < 0) {
        return 0xfffffffe;
      }
      uVar2 = snd_config_searcha_hooks(param_1,param_1,local_8,&local_18);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
    }
    uVar2 = FUN_0013d9c8(local_18);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    local_8 = strchr(param_3,0x2e);
    if (local_8 == (char *)0x0) break;
    uVar2 = FUN_0013a3bc(local_18,param_3,(int)local_8 - (int)param_3,&local_10);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    local_18 = local_10;
    param_3 = local_8 + 1;
  }
  uVar2 = FUN_0013a3bc(local_18,param_3,0xffffffff,param_4);
  return uVar2;
}

