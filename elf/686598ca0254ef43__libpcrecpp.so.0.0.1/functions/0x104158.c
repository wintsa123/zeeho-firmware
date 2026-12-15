// 功能：功能未能确认；可见对 TryMatch、Rewrite 的调用。
// rea decompile_all
// name: pcrecpp::RE::Replace
// address: 0x104158
// body: available
// range: 0x104158-0x104287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104218 to 0x103680 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* pcrecpp::RE::Replace(pcrecpp::StringPiece const&, std::__cxx11::string*) const */

char __thiscall pcrecpp::RE::Replace(RE *this,StringPiece *param_1,string *param_2)

{
  char cVar1;
  int iVar2;
  char *__assertion;
  uint __line;
  undefined8 local_100;
  undefined4 local_f8;
  undefined1 *local_f0;
  undefined8 local_e8;
  undefined1 local_e0 [16];
  int local_d0;
  int local_cc;
  
  local_f0 = *(undefined1 **)param_2;
  local_e8 = CONCAT44(local_e8._4_4_,(int)*(undefined8 *)(param_2 + 8));
  iVar2 = TryMatch(this,(string *)&local_f0,0,0,1,&local_d0,0x33);
  if (iVar2 == 0) {
    cVar1 = '\0';
  }
  else {
    local_f0 = local_e0;
    local_e8 = 0;
    local_100 = *(undefined8 *)param_2;
    local_f8 = (undefined4)*(undefined8 *)(param_2 + 8);
    local_e0[0] = 0;
                    /* try { // try from 001041e4 to 0010425f has its CatchHandler @ 00104288 */
    cVar1 = Rewrite(this,(string *)&local_f0,param_1,(StringPiece *)&local_100,&local_d0,iVar2);
    if (cVar1 != '\0') {
      if (local_d0 < 0) {
        __assertion = "vec[0] >= 0";
        __line = 0x147;
LAB_00104218:
                    /* WARNING: Subroutine does not return */
        __assert_fail(__assertion,"pcrecpp.cc",__line,
                      "bool pcrecpp::RE::Replace(const pcrecpp::StringPiece&, std::__cxx11::string*) const"
                     );
      }
      if (local_cc < 0) {
        __assertion = "vec[1] >= 0";
        __line = 0x148;
        goto LAB_00104218;
      }
      std::__cxx11::string::replace
                ((ulong)param_2,(long)local_d0,(string *)(long)(local_cc - local_d0));
    }
    std::__cxx11::string::_M_dispose();
  }
  return cVar1;
}

