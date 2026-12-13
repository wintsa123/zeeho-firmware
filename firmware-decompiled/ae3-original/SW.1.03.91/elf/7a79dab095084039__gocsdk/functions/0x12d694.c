// 功能：功能未能确认；可见复制字符串的操作。
// rea decompile_all
// name: FUN_0012d694
// address: 0x12d694
// body: available
// range: 0x12d694-0x12d82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12d82c to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0012d694(undefined8 param_1,int param_2)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  char acStack_810 [2056];
  long local_8;
  
  pcVar2 = DAT_002765e8;
  local_8 = ___stack_chk_guard;
  if (param_2 == 0xb) {
    lVar4 = 0;
    do {
      pcVar2 = DAT_002765e8;
      iVar3 = (int)lVar4;
      uVar1 = (&cmd_spp_status)[lVar4];
      if ((DAT_002765e8 == (char *)0x0) || (*DAT_002765e8 == '\0')) break;
      lVar4 = lVar4 + 1;
      memset(acStack_810,0,0x802);
      strcpy(acStack_810,pcVar2);
      FUN_0012c584(param_1);
      FUN_0012bc30(acStack_810,"status",uVar1);
      FUN_0012bc30(acStack_810,"index",iVar3 + 1);
      FUN_00127fb8(acStack_810);
    } while (lVar4 != 9);
  }
  else {
    uVar1 = (&cmd_spp_status)[param_2];
    if ((DAT_002765e8 != (char *)0x0) && (*DAT_002765e8 != '\0')) {
      memset(acStack_810,0,0x802);
      strcpy(acStack_810,pcVar2);
      FUN_0012c584(param_1);
      FUN_0012bc30(acStack_810,"status",uVar1);
      FUN_0012bc30(acStack_810,"index",param_2);
      FUN_00127fb8(acStack_810);
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

