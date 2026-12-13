// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_0040e068
// address: 0x40e068
// body: available
// range: 0x40e068-0x40e22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40e098 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040e068(long param_1,char *param_2,undefined1 param_3,undefined1 param_4)

{
  char *pcVar1;
  size_t sVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  
  if (param_1 == 0) {
    pcVar1 = "AssertException: uname at %s:%d\naborting..\n";
    uVar5 = 0x1146;
LAB_0040e094:
    LogCritical(pcVar1,"src/p.y",uVar5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_2 == (char *)0x0) {
    pcVar1 = "AssertException: passwd at %s:%d\naborting..\n";
    uVar5 = 0x1147;
    goto LAB_0040e094;
  }
  sVar2 = strlen(param_2);
  if (sVar2 < 0x41) {
    if (DAT_004a5e20 == (long *)0x0) {
      plVar3 = (long *)Mem_calloc(1,0x28,"addcredentials","src/p.y",0x1151);
      DAT_004a5e20 = plVar3;
    }
    else {
      lVar4 = Util_getUserCredentials(param_1);
      if (lVar4 != 0) {
        yywarning2("Credentials for user %s were already added, entry ignored",param_1);
        Mem_free(param_1,"addcredentials","src/p.y",0x1156);
        uVar5 = 0x1157;
        goto LAB_0040e118;
      }
      plVar6 = DAT_004a5e20;
      while ((long *)plVar6[4] != (long *)0x0) {
        plVar6 = (long *)plVar6[4];
      }
      plVar3 = (long *)Mem_calloc(1,0x28,"addcredentials","src/p.y",0x115d);
      plVar6[4] = (long)plVar3;
    }
    *plVar3 = param_1;
    plVar3[1] = (long)param_2;
    plVar3[2] = 0;
    *(undefined1 *)(plVar3 + 3) = param_3;
    *(undefined1 *)((long)plVar3 + 0x19) = param_4;
    plVar3[4] = 0;
    LogDebug("Adding credentials for user \'%s\'\n",param_1);
    uVar5 = 1;
  }
  else {
    yyerror2("Password for user %s is too long, maximum %d allowed",param_1,0x40);
    Mem_free(param_1,"addcredentials","src/p.y",0x114b);
    uVar5 = 0x114c;
LAB_0040e118:
    Mem_free(param_2,"addcredentials","src/p.y",uVar5);
    uVar5 = 0;
  }
  return uVar5;
}

