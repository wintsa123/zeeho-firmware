// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: FUN_001de0e0
// address: 0x1de0e0
// body: available
// range: 0x1de0e0-0x1de1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1de1a4 to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1de1e4 to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_001de0e0(void *param_1,uint param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  undefined1 *local_178 [2];
  undefined1 auStack_168 [360];
  
  if (0x7ffffffa < param_2) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)local_178,0x10);
                    /* try { // try from 001de160 to 001de173 has its CatchHandler @ 001de1e8 */
    std::operator<<((ostream *)local_178,
                    "in Json::Value::duplicateAndPrefixStringValue(): length too big for prefixing")
    ;
    std::__cxx11::stringbuf::str();
                    /* try { // try from 001de178 to 001de17b has its CatchHandler @ 001de17c */
    uVar2 = Json::throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 001de178 with catch @ 001de17c */
    if (local_198[0] != auStack_188) {
      operator_delete(local_198[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)local_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar2);
  }
  puVar1 = malloc((ulong)(param_2 + 5));
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_2;
    memcpy(puVar1 + 1,param_1,(ulong)param_2);
    *(undefined1 *)((long)puVar1 + (ulong)(param_2 + 4)) = 0;
    return puVar1;
  }
  FUN_001ddce0((string *)local_178,
               "in Json::Value::duplicateAndPrefixStringValue(): Failed to allocate string value buffer"
              );
                    /* try { // try from 001de1c0 to 001de1c3 has its CatchHandler @ 001de1c4 */
  uVar2 = Json::throwRuntimeError((string *)local_178);
                    /* catch() { ... } // from try @ 001de1c0 with catch @ 001de1c4 */
  if (local_178[0] != auStack_168) {
    operator_delete(local_178[0]);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar2);
}

