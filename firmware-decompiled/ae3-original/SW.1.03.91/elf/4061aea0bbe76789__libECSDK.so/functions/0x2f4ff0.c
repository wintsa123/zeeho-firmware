// 功能：功能未能确认；可见对 isInt64、std::__cxx11::ostringstream::ostringstream 的调用。
// rea decompile_all
// name: Json::Value::asInt64
// address: 0x2f4ff0
// body: available
// range: 0x2f4ff0-0x2f517f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f513c to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::asInt64() const */

ulong __thiscall Json::Value::asInt64(Value *this)

{
  Value VVar1;
  char cVar2;
  undefined8 uVar3;
  double dVar4;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  ostream aoStack_178 [376];
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x2) {
    cVar2 = isInt64(this);
    if (cVar2 == '\0') {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 002f50ac to 002f50bf has its CatchHandler @ 002f5184 */
      std::operator<<(aoStack_178,"LargestUInt out of Int64 range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 002f50c4 to 002f50c7 has its CatchHandler @ 002f5180 */
      throwLogicError((string *)local_198);
      return 0;
    }
LAB_002f503c:
    return *(ulong *)this;
  }
  if ((byte)VVar1 < 3) {
    if (VVar1 == (Value)0x0) {
      return 0;
    }
    if (VVar1 == (Value)0x1) goto LAB_002f503c;
  }
  else {
    if (VVar1 == (Value)0x3) {
      dVar4 = *(double *)this;
      if ((-9.223372036854776e+18 <= dVar4) && (dVar4 <= 9.223372036854776e+18)) {
        return (long)dVar4;
      }
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 002f5160 to 002f5173 has its CatchHandler @ 002f518c */
      std::operator<<(aoStack_178,"double out of Int64 range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 002f5178 to 002f517b has its CatchHandler @ 002f517c */
      uVar3 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 002f5178 with catch @ 002f517c */
      goto LAB_002f5114;
    }
    if (VVar1 == (Value)0x5) {
      return (ulong)(byte)*this;
    }
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 002f50f8 to 002f510b has its CatchHandler @ 002f5190 */
  std::operator<<(aoStack_178,"Value is not convertible to Int64.");
  std::__cxx11::stringbuf::str();
                    /* try { // try from 002f5110 to 002f5113 has its CatchHandler @ 002f5114 */
  uVar3 = throwLogicError((string *)local_198);
LAB_002f5114:
                    /* catch() { ... } // from try @ 002f5110 with catch @ 002f5114 */
  if (local_198[0] != auStack_188) {
    operator_delete(local_198[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}

