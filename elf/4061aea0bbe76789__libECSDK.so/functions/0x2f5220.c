// 功能：功能未能确认；可见对 isUInt64、std::__cxx11::ostringstream::ostringstream 的调用。
// rea decompile_all
// name: Json::Value::asUInt64
// address: 0x2f5220
// body: available
// range: 0x2f5220-0x2f53ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f5328 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::asUInt64() const */

ulong __thiscall Json::Value::asUInt64(Value *this)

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
LAB_002f5278:
    return *(ulong *)this;
  }
  if ((byte)VVar1 < 3) {
    if (VVar1 == (Value)0x0) {
      return 0;
    }
    if (VVar1 == (Value)0x1) {
      cVar2 = isUInt64(this);
      if (cVar2 != '\0') goto LAB_002f5278;
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 002f538c to 002f539f has its CatchHandler @ 002f53ac */
      std::operator<<(aoStack_178,"LargestInt out of UInt64 range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 002f53a4 to 002f53a7 has its CatchHandler @ 002f53a8 */
      uVar3 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 002f53a4 with catch @ 002f53a8 */
      goto LAB_002f5300;
    }
  }
  else {
    if (VVar1 == (Value)0x3) {
      dVar4 = *(double *)this;
      if ((0.0 <= dVar4) && (dVar4 <= 1.8446744073709552e+19)) {
        return (long)dVar4;
      }
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 002f534c to 002f535f has its CatchHandler @ 002f53b4 */
      std::operator<<(aoStack_178,"double out of UInt64 range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 002f5364 to 002f5367 has its CatchHandler @ 002f5368 */
      uVar3 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 002f5364 with catch @ 002f5368 */
      goto LAB_002f5300;
    }
    if (VVar1 == (Value)0x5) {
      return (ulong)(byte)*this;
    }
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 002f52e4 to 002f52f7 has its CatchHandler @ 002f53b8 */
  std::operator<<(aoStack_178,"Value is not convertible to UInt64.");
  std::__cxx11::stringbuf::str();
                    /* try { // try from 002f52fc to 002f52ff has its CatchHandler @ 002f5300 */
  uVar3 = throwLogicError((string *)local_198);
LAB_002f5300:
                    /* catch() { ... } // from try @ 002f52fc with catch @ 002f5300 */
  if (local_198[0] != auStack_188) {
    operator_delete(local_198[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}

