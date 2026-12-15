// 功能：功能未能确认；可见对 __assert_fail、sqlite3_value_text 的调用。
// rea decompile_all
// name: FUN_00408680
// address: 0x408680
// body: available
// range: 0x408680-0x4087a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4086fc to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00408680(long param_1,int param_2,undefined8 param_3,int param_4,undefined8 *param_5)

{
  long lVar1;
  undefined8 uVar2;
  size_t sVar3;
  char *pcVar4;
  
  FUN_00408438();
  if (param_2 == 0) {
    pcVar4 = "table function fsdir requires an argument";
  }
  else {
    if ((param_2 != param_4) || (1 < param_2 - 1U)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("argc==idxNum && (argc==1 || argc==2)","shell.c",0xaf5,"fsdirFilter");
    }
    lVar1 = sqlite3_value_text(*param_5);
    if (lVar1 != 0) {
      if (param_2 == 2) {
        uVar2 = sqlite3_value_text(param_5[1]);
        *(undefined8 *)(param_1 + 0x18) = uVar2;
      }
      pcVar4 = *(char **)(param_1 + 0x18);
      if (pcVar4 == (char *)0x0) {
        uVar2 = sqlite3_mprintf(FUN_00420cb4,lVar1);
      }
      else {
        sVar3 = strlen(pcVar4);
        *(int *)(param_1 + 0x20) = (int)sVar3 + 1;
        uVar2 = sqlite3_mprintf("%s/%s",pcVar4,lVar1);
      }
      *(undefined8 *)(param_1 + 0xa8) = uVar2;
      if (*(long *)(param_1 + 0xa8) == 0) {
        return 7;
      }
      uVar2 = FUN_0041a5f0(*(long *)(param_1 + 0xa8),param_1 + 0x28);
      if ((int)uVar2 == 0) {
        return uVar2;
      }
      FUN_00407f30(param_1,"cannot stat file: %s",*(undefined8 *)(param_1 + 0xa8));
      return 1;
    }
    pcVar4 = "table function fsdir requires a non-NULL argument";
  }
  FUN_00407f30(param_1,pcVar4);
  return 1;
}

