// 功能：功能未能确认；可见对 strlen、__assert_fail 的调用。
// rea decompile_all
// name: lt_strlcat
// address: 0x1059f4
// body: available
// range: 0x1059f4-0x105acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105a24 to 0x102480 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void lt_strlcat(char *param_1,long param_2,long param_3)

{
  char cVar1;
  char *__assertion;
  ulong uVar2;
  uint __line;
  
  if (param_1 == (char *)0x0) {
    __assertion = "dst != NULL";
    __line = 0x39;
  }
  else if (param_2 == 0) {
    __assertion = "src != (const char *) NULL";
    __line = 0x3a;
  }
  else {
    if (param_3 != 0) {
      uVar2 = strlen(param_1);
      param_2 = param_2 - uVar2;
      for (; (cVar1 = *(char *)(param_2 + uVar2), cVar1 != '\0' && (uVar2 < param_3 - 1U));
          uVar2 = uVar2 + 1) {
        param_1[uVar2] = cVar1;
      }
      param_1[uVar2] = '\0';
      for (; *(char *)(param_2 + uVar2) != '\0'; uVar2 = uVar2 + 1) {
      }
      return;
    }
    __assertion = "dstsize >= 1";
    __line = 0x3b;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"lt__strl.c",__line,"lt_strlcat");
}

