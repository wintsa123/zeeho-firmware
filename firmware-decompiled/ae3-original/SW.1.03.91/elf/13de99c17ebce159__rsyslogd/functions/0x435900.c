// 功能：功能未能确认；可见对 getSubString、getpwnam_r 的调用。
// rea decompile_all
// name: FUN_00435900
// address: 0x435900
// body: available
// range: 0x435900-0x435a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00435900(undefined8 param_1,code *param_2,__uid_t *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  passwd *local_938;
  passwd pStack_930;
  char acStack_900 [256];
  char acStack_800 [2048];
  
  iVar1 = getSubString(param_1,acStack_900,0x100,0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
    getpwnam_r(acStack_900,&pStack_930,acStack_800,0x800,&local_938);
    if (local_938 == (passwd *)0x0) {
      uVar2 = 0xfffff445;
      (*DAT_00488558)(0,0xfffff445,"ID for user \'%s\' could not be found or error",acStack_900);
    }
    else {
      if (param_2 == (code *)0x0) {
        *param_3 = local_938->pw_uid;
      }
      else {
        uVar3 = (*param_2)(param_3);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
      }
      dbgprintf("uid %d obtained for user \'%s\'\n",local_938->pw_uid,acStack_900);
    }
    skipWhiteSpace(param_1);
  }
  else {
    (*DAT_00488558)(0,0xfffff445,"could not extract user name");
    uVar2 = 0xfffff445;
  }
  return uVar2;
}

