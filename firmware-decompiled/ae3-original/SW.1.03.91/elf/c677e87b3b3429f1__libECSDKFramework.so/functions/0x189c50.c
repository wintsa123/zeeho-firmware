// 功能：功能未能确认；可见对 type、isUInt 的调用。
// rea decompile_all
// name: Json::Value::asUInt
// address: 0x189c50
// body: available
// range: 0x189c50-0x189e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x189dac to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::asUInt() const */

uint __thiscall Json::Value::asUInt(Value *this)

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
    cVar1 = isUInt(this);
    if (cVar1 != '\0') {
LAB_00189cac:
      return *(uint *)this;
    }
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 00189d2c to 00189d3f has its CatchHandler @ 00189e34 */
    std::operator<<(aoStack_178,"LargestUInt out of UInt range");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 00189d44 to 00189d47 has its CatchHandler @ 00189e2c */
    throwLogicError((string *)local_198);
  }
  else if (uVar2 < 3) {
    if (uVar2 == 0) {
      return 0;
    }
    if (uVar2 == 1) {
      cVar1 = isUInt(this);
      if (cVar1 != '\0') goto LAB_00189cac;
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 00189e10 to 00189e23 has its CatchHandler @ 00189e3c */
      std::operator<<(aoStack_178,"LargestInt out of UInt range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 00189e28 to 00189e2b has its CatchHandler @ 00189e30 */
      uVar3 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 00189d44 with catch @ 00189e2c */
      goto LAB_00189d84;
    }
  }
  else {
    if (uVar2 == 3) {
      dVar4 = *(double *)this;
      if ((0.0 <= dVar4) && (dVar4 <= 4294967295.0)) {
        return (int)dVar4;
      }
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 00189dd0 to 00189de3 has its CatchHandler @ 00189e40 */
      std::operator<<(aoStack_178,"double out of UInt range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 00189de8 to 00189deb has its CatchHandler @ 00189dec */
      uVar3 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 00189de8 with catch @ 00189dec */
      goto LAB_00189d84;
    }
    if (uVar2 == 5) {
      return (uint)(byte)*this;
    }
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 00189d68 to 00189d7b has its CatchHandler @ 00189e44 */
  std::operator<<(aoStack_178,"Value is not convertible to UInt.");
  std::__cxx11::stringbuf::str();
                    /* try { // try from 00189d80 to 00189d83 has its CatchHandler @ 00189d84 */
  uVar3 = throwLogicError((string *)local_198);
LAB_00189d84:
                    /* catch() { ... } // from try @ 00189d80 with catch @ 00189d84 */
  if (local_198[0] != auStack_188) {
    operator_delete(local_198[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}

