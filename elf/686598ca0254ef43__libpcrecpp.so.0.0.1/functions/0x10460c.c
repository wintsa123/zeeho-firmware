// 功能：功能未能确认；可见对 TryMatch、NumberOfCapturingGroups 的调用。
// rea decompile_all
// name: pcrecpp::RE::DoMatchImpl
// address: 0x10460c
// body: available
// range: 0x10460c-0x104737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104654 to 0x103680 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* pcrecpp::RE::DoMatchImpl(pcrecpp::StringPiece const&, pcrecpp::RE::Anchor, int*, pcrecpp::Arg
   const* const*, int, int*, int) const */

undefined8 __thiscall
pcrecpp::RE::DoMatchImpl
          (RE *this,long *param_1,undefined4 param_3,int *param_4,long param_5,int param_6,
          int *param_7,int param_8)

{
  char cVar1;
  int iVar2;
  char *__assertion;
  uint __line;
  undefined8 *puVar3;
  long lVar4;
  
  if (param_8 < (param_6 + 1) * 3) {
    __assertion = "(1 + n) * 3 <= vecsize";
    __line = 0x227;
  }
  else {
    iVar2 = TryMatch(this,param_1,0,param_3,1,param_7,param_8);
    if (-1 < iVar2) {
      if (iVar2 != 0) {
        *param_4 = param_7[1];
        if (param_6 == 0 || param_5 == 0) {
          return 1;
        }
        iVar2 = NumberOfCapturingGroups(this);
        if (param_6 <= iVar2) {
          lVar4 = 0;
          do {
            if (param_6 <= (int)lVar4) {
              return 1;
            }
            puVar3 = *(undefined8 **)(param_5 + lVar4 * 8);
            lVar4 = lVar4 + 1;
            iVar2 = param_7[2];
            cVar1 = (*(code *)puVar3[1])(*param_1 + (long)iVar2,param_7[3] - iVar2,*puVar3);
            param_7 = param_7 + 2;
          } while (cVar1 != '\0');
        }
      }
      return 0;
    }
    __assertion = "matches >= 0";
    __line = 0x229;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"pcrecpp.cc",__line,
                "bool pcrecpp::RE::DoMatchImpl(const pcrecpp::StringPiece&, pcrecpp::RE::Anchor, int*, const pcrecpp::Arg* const*, int, int*, int) const"
               );
}

