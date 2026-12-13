// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_0040e230
// address: 0x40e230
// body: available
// range: 0x40e230-0x40e40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40e268 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040e230(char *param_1,char *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  FILE *__stream;
  char *pcVar4;
  ulong uVar5;
  char *__s;
  int iVar6;
  char acStack_100 [256];
  
  if (param_1 == (char *)0x0) {
    LogCritical("AssertException: filename at %s:%d\naborting..\n","src/p.y",0x10e1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __stream = fopen64(param_1,"r");
  if (__stream == (FILE *)0x0) {
    if (param_2 == (char *)0x0) {
      pcVar4 = "Cannot read htpasswd";
    }
    else {
      pcVar4 = "Cannot read htpasswd (%s)";
    }
    uVar5 = yyerror2(pcVar4,param_1);
  }
  else {
    iVar6 = 0;
    while (iVar2 = feof(__stream), iVar2 == 0) {
      pcVar4 = fgets(acStack_100,0x100,__stream);
      if (pcVar4 != (char *)0x0) {
        Str_rtrim(acStack_100);
        Str_curtail(acStack_100,&DAT_00450496);
        pcVar4 = strchr(acStack_100,0x3a);
        if (pcVar4 != (char *)0x0) {
          __s = (char *)Str_dup(pcVar4 + 1);
          *pcVar4 = '\0';
          pcVar4 = strchr(__s,0x3a);
          if ((pcVar4 != (char *)0x0) && (param_3 != '\x01')) {
            *pcVar4 = '\0';
          }
          pcVar4 = (char *)Str_dup(acStack_100);
          if ((param_2 == (char *)0x0) || (iVar2 = Str_cmp(param_2,pcVar4), iVar2 == 0)) {
            cVar1 = FUN_0040e068(pcVar4,__s,param_3,0);
            if (cVar1 != '\0') {
              iVar6 = iVar6 + 1;
            }
          }
          else {
            Mem_free(__s,"addhtpasswdentry","src/p.y",0x110c);
            Mem_free(pcVar4,"addhtpasswdentry","src/p.y",0x110d);
          }
        }
      }
    }
    if (iVar6 == 0) {
      if (param_2 == (char *)0x0) {
        yywarning2("htpasswd file (%s) has no usable credentials",param_1);
      }
      else {
        yywarning2("htpasswd file (%s) has no usable credentials for user %s",param_1,param_2);
      }
    }
    uVar3 = fclose(__stream);
    uVar5 = (ulong)uVar3;
  }
  return uVar5;
}

