// 功能：功能未能确认；可见对 isUInt64、std::__cxx11::ostringstream::ostringstream 的调用。
// rea decompile_all
// name: Json::Value::asUInt64
// address: 0x1e0430
// body: available
// range: 0x1e0430-0x1e05bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e0538 to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
LAB_001e0488:
    return *(ulong *)this;
  }
  if ((byte)VVar1 < 3) {
    if (VVar1 == (Value)0x0) {
      return 0;
    }
    if (VVar1 == (Value)0x1) {
      cVar2 = isUInt64(this);
      if (cVar2 != '\0') goto LAB_001e0488;
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 001e059c to 001e05af has its CatchHandler @ 001e05bc */
      std::operator<<(aoStack_178,"LargestInt out of UInt64 range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 001e05b4 to 001e05b7 has its CatchHandler @ 001e05b8 */
      uVar3 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 001e05b4 with catch @ 001e05b8 */
      goto LAB_001e0510;
    }
  }
  else {
    if (VVar1 == (Value)0x3) {
      dVar4 = *(double *)this;
      if ((0.0 <= dVar4) && (dVar4 <= 1.8446744073709552e+19)) {
        return (long)dVar4;
      }
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 001e055c to 001e056f has its CatchHandler @ 001e05c4 */
      std::operator<<(aoStack_178,"double out of UInt64 range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 001e0574 to 001e0577 has its CatchHandler @ 001e0578 */
      uVar3 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 001e0574 with catch @ 001e0578 */
      goto LAB_001e0510;
    }
    if (VVar1 == (Value)0x5) {
      return (ulong)(byte)*this;
    }
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 001e04f4 to 001e0507 has its CatchHandler @ 001e05c8 */
  std::operator<<(aoStack_178,"Value is not convertible to UInt64.");
  std::__cxx11::stringbuf::str();
                    /* try { // try from 001e050c to 001e050f has its CatchHandler @ 001e0510 */
  uVar3 = throwLogicError((string *)local_198);
LAB_001e0510:
                    /* catch() { ... } // from try @ 001e050c with catch @ 001e0510 */
  if (local_198[0] != auStack_188) {
    operator_delete(local_198[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}

