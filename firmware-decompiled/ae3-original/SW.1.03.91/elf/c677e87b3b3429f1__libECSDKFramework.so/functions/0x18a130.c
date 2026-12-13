// 功能：功能未能确认；可见对 type、isUInt64 的调用。
// rea decompile_all
// name: Json::Value::asUInt64
// address: 0x18a130
// body: available
// range: 0x18a130-0x18a2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18a23c to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::asUInt64() const */

ulong __thiscall Json::Value::asUInt64(Value *this)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  double dVar4;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  ostream aoStack_178 [376];
  
  uVar2 = type(this);
  if (uVar2 == 2) {
LAB_0018a18c:
    return *(ulong *)this;
  }
  if (uVar2 < 3) {
    if (uVar2 == 0) {
      return 0;
    }
    if (uVar2 == 1) {
      cVar1 = isUInt64(this);
      if (cVar1 != '\0') goto LAB_0018a18c;
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 0018a2a0 to 0018a2b3 has its CatchHandler @ 0018a2c0 */
      std::operator<<(aoStack_178,"LargestInt out of UInt64 range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 0018a2b8 to 0018a2bb has its CatchHandler @ 0018a2bc */
      uVar3 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 0018a2b8 with catch @ 0018a2bc */
      goto LAB_0018a214;
    }
  }
  else {
    if (uVar2 == 3) {
      dVar4 = *(double *)this;
      if ((0.0 <= dVar4) && (dVar4 <= 1.8446744073709552e+19)) {
        return (long)dVar4;
      }
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 0018a260 to 0018a273 has its CatchHandler @ 0018a2c8 */
      std::operator<<(aoStack_178,"double out of UInt64 range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 0018a278 to 0018a27b has its CatchHandler @ 0018a27c */
      uVar3 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 0018a278 with catch @ 0018a27c */
      goto LAB_0018a214;
    }
    if (uVar2 == 5) {
      return (ulong)(byte)*this;
    }
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 0018a1f8 to 0018a20b has its CatchHandler @ 0018a2cc */
  std::operator<<(aoStack_178,"Value is not convertible to UInt64.");
  std::__cxx11::stringbuf::str();
                    /* try { // try from 0018a210 to 0018a213 has its CatchHandler @ 0018a214 */
  uVar3 = throwLogicError((string *)local_198);
LAB_0018a214:
                    /* catch() { ... } // from try @ 0018a210 with catch @ 0018a214 */
  if (local_198[0] != auStack_188) {
    operator_delete(local_198[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}

