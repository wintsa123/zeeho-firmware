// 功能：功能未能确认；可见对 memcpy、Json::throwRuntimeError 的调用。
// rea decompile_all
// name: FUN_001186d0
// address: 0x1186d0
// body: available
// range: 0x1186d0-0x11878b inclusive
// range: 0x118794-0x1187bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118744 to 0x110860 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_001186d0(void *param_1,uint param_2)

{
  undefined8 uVar1;
  uint *puVar2;
  string asStack_198 [32];
  ostream aoStack_178 [376];
  
  if (param_2 < 0x7ffffffb) {
    puVar2 = malloc((ulong)(param_2 + 5));
    if (puVar2 != (uint *)0x0) {
      *puVar2 = param_2;
      memcpy(puVar2 + 1,param_1,(ulong)param_2);
      *(undefined1 *)((long)puVar2 + (ulong)(param_2 + 4)) = 0;
      return puVar2;
    }
    FUN_00118244((string *)aoStack_178,
                 "in Json::Value::duplicateAndPrefixStringValue(): Failed to allocate string value buffer"
                );
                    /* try { // try from 00118774 to 00118777 has its CatchHandler @ 00118778 */
    uVar1 = Json::throwRuntimeError((string *)aoStack_178);
                    /* catch() { ... } // from try @ 00118774 with catch @ 00118778 */
    std::__cxx11::string::_M_dispose();
  }
  else {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 00118710 to 00118723 has its CatchHandler @ 0011878c */
    std::operator<<(aoStack_178,
                    "in Json::Value::duplicateAndPrefixStringValue(): length too big for prefixing")
    ;
    std::__cxx11::stringbuf::str();
                    /* try { // try from 00118728 to 0011872b has its CatchHandler @ 0011872c */
    uVar1 = Json::throwLogicError(asStack_198);
                    /* catch() { ... } // from try @ 00118728 with catch @ 0011872c */
    std::__cxx11::string::_M_dispose();
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar1);
}

