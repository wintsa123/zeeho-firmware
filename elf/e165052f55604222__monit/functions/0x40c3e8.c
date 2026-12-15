// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_0040c3e8
// address: 0x40c3e8
// body: available
// range: 0x40c3e8-0x40c68f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40c420 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040c3e8(undefined8 *param_1)

{
  undefined8 uVar1;
  size_t sVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char acStack_1000 [4096];
  
  if (param_1 == (undefined8 *)0x0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/p.y",0xc8a);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  switch(*(undefined1 *)((long)param_1 + 0x11)) {
  case 0:
    if ((param_1[0x1e] == 0) && (param_1[0x1f] == 0)) {
      FUN_0040bbe4(&DAT_004a2630,2,1);
      FUN_0040c1b8();
    }
    if (param_1[0x1d] == 0) {
      FUN_0040bbe4(&DAT_004a2640,1,0);
      FUN_0040c32c();
    }
    break;
  case 1:
  case 2:
  case 3:
  case 6:
    if ((param_1[0x1e] == 0) && (param_1[0x1f] == 0)) {
      FUN_0040bbe4(&DAT_004a2630,2,1);
      FUN_0040c1b8();
    }
    break;
  case 4:
    if ((param_1[0x12] == 0) && (param_1[0x10] == 0)) {
      LogError("\'check host\' statement is incomplete: Please specify a port number to test\n or an icmp test at the remote host: \'%s\'\n"
               ,*param_1);
      DAT_004a2660 = DAT_004a2660 + 1;
    }
    break;
  case 7:
    if (param_1[0x1c] == 0) {
      LogError("\'check program %s\' is incomplete: Please add an \'if status != n\' test\n",
               *param_1);
      DAT_004a2660 = DAT_004a2660 + 1;
    }
    lVar4 = param_1[10];
    strncpy(acStack_1000,(char *)**(undefined8 **)(lVar4 + 0x10),0xfff);
    uVar1 = Command_new(acStack_1000,0);
    *(undefined8 *)(lVar4 + 8) = uVar1;
    iVar3 = 1;
    while( true ) {
      lVar4 = *(long *)(param_1[10] + 0x10);
      if (*(short *)(lVar4 + 0x200) <= iVar3) break;
      lVar5 = (long)iVar3;
      iVar3 = iVar3 + 1;
      Command_appendArgument(*(undefined8 *)(param_1[10] + 8),*(undefined8 *)(lVar4 + lVar5 * 8));
      sVar2 = strlen(acStack_1000);
      snprintf(acStack_1000 + sVar2,0xfff - sVar2," %s",
               *(undefined8 *)(*(long *)(param_1[10] + 0x10) + lVar5 * 8));
    }
    uVar1 = Str_dup(acStack_1000);
    param_1[0x37] = uVar1;
    lVar4 = *(long *)(param_1[10] + 0x10);
    if (*(char *)(lVar4 + 0x202) != '\0') {
      Command_setUid(*(undefined8 *)(param_1[10] + 8),*(undefined4 *)(lVar4 + 0x204));
    }
    lVar4 = *(long *)(param_1[10] + 0x10);
    if (*(char *)(lVar4 + 0x203) != '\0') {
      Command_setGid(*(undefined8 *)(param_1[10] + 8),*(undefined4 *)(lVar4 + 0x208));
    }
    Command_setEnv(*(undefined8 *)(param_1[10] + 8),"MONIT_SERVICE",*param_1);
    break;
  case 8:
    if (param_1[0x24] == 0) {
      FUN_0040bbe4(&DAT_004a2650,1);
      FUN_0040c388(param_1 + 0x24);
    }
  }
  if (DAT_004a2668 == (undefined8 *)0x0) {
    servicelist = param_1;
    servicelist_conf = param_1;
  }
  else {
    *(undefined8 **)((long)DAT_004a2668 + 0x1f0) = param_1;
    *(undefined8 **)((long)DAT_004a2668 + 0x1f8) = param_1;
  }
  DAT_004a2668 = param_1;
  return;
}

