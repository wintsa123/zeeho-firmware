// 功能：功能未能确认；可见对 __assert_fail、__isoc99_sscanf 的调用。
// rea decompile_all
// name: FUN_0011578c
// address: 0x11578c
// body: available
// range: 0x11578c-0x1158b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x115844 to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0011578c(long *param_1,long *param_2,uint param_3,char *param_4,undefined4 param_5)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = param_2[1];
  if (lVar6 == 0xffffffff) {
    iVar2 = FUN_001156f0(param_1,param_4,(int)param_2[2],param_5);
LAB_001157c0:
    iVar2 = -(uint)(iVar2 == -1);
  }
  else {
    lVar7 = *param_1;
    if ((param_3 == 0) || (lVar5 = *param_2, *(char *)(lVar5 + (ulong)(param_3 + 1)) == '\0')) {
      *(int *)(lVar7 + lVar6) = (int)param_2[2];
    }
    else {
      uVar4 = (ulong)param_3;
      pcVar3 = param_4 + uVar4;
      if (*(char *)(lVar5 + uVar4) == '=') {
        pcVar3 = pcVar3 + 1;
      }
      lVar1 = lVar5 + uVar4 + 1;
      if (*(char *)(lVar5 + uVar4 + 1) != '%') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("format[0] == \'%\'","fuse_opt.c",0xd4,"process_opt_param");
      }
      if (*(char *)(lVar1 + 1) != 's') {
        iVar2 = __isoc99_sscanf(pcVar3,lVar1,lVar7 + lVar6);
        if (iVar2 == 1) {
          return 0;
        }
        fprintf(_stderr,"fuse: invalid parameter in option `%s\'\n",param_4);
        return -1;
      }
      pcVar3 = strdup(pcVar3);
      if (pcVar3 == (char *)0x0) {
        iVar2 = FUN_00115320();
        goto LAB_001157c0;
      }
      *(char **)(lVar7 + lVar6) = pcVar3;
    }
    iVar2 = 0;
  }
  return iVar2;
}

