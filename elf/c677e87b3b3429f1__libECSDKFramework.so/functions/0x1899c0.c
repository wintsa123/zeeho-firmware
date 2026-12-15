// 功能：功能未能确认；可见对 type、isInt 的调用。
// rea decompile_all
// name: Json::Value::asInt
// address: 0x1899c0
// body: available
// range: 0x1899c0-0x189ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x189b24 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::asInt() const */

uint __thiscall Json::Value::asInt(Value *this)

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
    cVar1 = isInt(this);
    if (cVar1 != '\0') {
LAB_00189a1c:
      return *(uint *)this;
    }
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 00189aa4 to 00189ab7 has its CatchHandler @ 00189bac */
    std::operator<<(aoStack_178,"LargestUInt out of Int range");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 00189abc to 00189abf has its CatchHandler @ 00189ba4 */
    throwLogicError((string *)local_198);
  }
  else if (uVar2 < 3) {
    if (uVar2 == 0) {
      return 0;
    }
    if (uVar2 == 1) {
      cVar1 = isInt(this);
      if (cVar1 != '\0') goto LAB_00189a1c;
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 00189b88 to 00189b9b has its CatchHandler @ 00189bb4 */
      std::operator<<(aoStack_178,"LargestInt out of Int range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 00189ba0 to 00189ba3 has its CatchHandler @ 00189ba8 */
      uVar3 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 00189abc with catch @ 00189ba4 */
      goto LAB_00189afc;
    }
  }
  else {
    if (uVar2 == 3) {
      dVar4 = *(double *)this;
      if ((-2147483648.0 <= dVar4) && (dVar4 <= 2147483647.0)) {
        return (int)dVar4;
      }
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 00189b48 to 00189b5b has its CatchHandler @ 00189bb8 */
      std::operator<<(aoStack_178,"double out of Int range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 00189b60 to 00189b63 has its CatchHandler @ 00189b64 */
      uVar3 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 00189b60 with catch @ 00189b64 */
      goto LAB_00189afc;
    }
    if (uVar2 == 5) {
      return (uint)(byte)*this;
    }
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 00189ae0 to 00189af3 has its CatchHandler @ 00189bbc */
  std::operator<<(aoStack_178,"Value is not convertible to Int.");
  std::__cxx11::stringbuf::str();
                    /* try { // try from 00189af8 to 00189afb has its CatchHandler @ 00189afc */
  uVar3 = throwLogicError((string *)local_198);
LAB_00189afc:
                    /* catch() { ... } // from try @ 00189af8 with catch @ 00189afc */
  if (local_198[0] != auStack_188) {
    operator_delete(local_198[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}

