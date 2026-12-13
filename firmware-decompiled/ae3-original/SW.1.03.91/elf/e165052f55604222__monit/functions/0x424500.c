// 功能：功能未能确认；可见对 StringBuffer_vappend、StringBuffer_append 的调用。
// rea decompile_all
// name: Util_printRule
// address: 0x424500
// body: available
// range: 0x424500-0x42466b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x424558 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long Util_printRule(long param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  if (param_1 == 0) {
    pcVar1 = "AssertException: buf at %s:%d\naborting..\n";
    uVar2 = 0x79d;
  }
  else if (param_2 == (undefined8 *)0x0) {
    pcVar1 = "AssertException: action at %s:%d\naborting..\n";
    uVar2 = 0x79e;
  }
  else {
    if (param_3 != 0) {
      local_e0 = auStack_30;
      uStack_d8 = 0xffffff80ffffffd8;
      local_f0 = (undefined1 *)register0x00000008;
      puStack_e8 = (undefined1 *)register0x00000008;
      StringBuffer_vappend(param_1,param_3,&local_f0);
      StringBuffer_append(param_1,&DAT_00482be1);
      Util_printEventratio(*param_2,param_1);
      StringBuffer_append(param_1,"then ");
      Util_printAction(*param_2,param_1);
      if (1 < *(byte *)param_2[1]) {
        StringBuffer_append(param_1," else if succeeded ");
        Util_printEventratio(param_2[1],param_1);
        StringBuffer_append(param_1,"then ");
        Util_printAction(param_2[1],param_1);
      }
      return param_1;
    }
    pcVar1 = "AssertException: rule at %s:%d\naborting..\n";
    uVar2 = 0x79f;
  }
  LogCritical(pcVar1,"src/util.c",uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}

