// 功能：功能未能确认；可见对 RE、ConsumeSkip 的调用。
// rea decompile_all
// name: pcrecpp::Scanner::SetSkipExpression
// address: 0x1057f0
// body: available
// range: 0x1057f0-0x10587b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10585c to 0x1038b0 pcrecpp::Scanner::ConsumeSkip (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* pcrecpp::Scanner::SetSkipExpression(char const*) */

void __thiscall pcrecpp::Scanner::SetSkipExpression(Scanner *this,char *param_1)

{
  void *pvVar1;
  RE *this_00;
  
  this_00 = *(RE **)(this + 0x30);
  if (this_00 != (RE *)0x0) {
    RE::~RE(this_00);
    operator_delete(this_00,0x48);
  }
  if (param_1 == (char *)0x0) {
    this[0x38] = (Scanner)0x0;
    this[0x39] = (Scanner)0x0;
    *(undefined8 *)(this + 0x30) = 0;
    return;
  }
  pvVar1 = operator_new(0x48);
                    /* try { // try from 00105838 to 0010583b has its CatchHandler @ 0010587c */
  FUN_00105af0(pvVar1,param_1);
  *(void **)(this + 0x30) = pvVar1;
  this[0x38] = (Scanner)0x1;
  this[0x39] = (Scanner)0x1;
  ConsumeSkip(this);
  return;
}

