// 功能：功能未能确认；可见对 isUInt、std::__cxx11::ostringstream::ostringstream 的调用。
// rea decompile_all
// name: Json::Value::asUInt
// address: 0x119b28
// body: available
// range: 0x119b28-0x119ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x119bc0 to 0x110860 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::asUInt() const */

uint __thiscall Json::Value::asUInt(Value *this)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  double dVar4;
  string asStack_198 [32];
  ostream aoStack_178 [376];
  
  switch(this[8]) {
  case (Value)0x0:
    uVar2 = 0;
    break;
  case (Value)0x1:
    cVar1 = isUInt(this);
    if (cVar1 == '\0') {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 00119b8c to 00119b9f has its CatchHandler @ 00119cd0 */
      std::operator<<(aoStack_178,"LargestInt out of UInt range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 00119ba4 to 00119ba7 has its CatchHandler @ 00119ba8 */
      uVar3 = throwLogicError(asStack_198);
      goto LAB_00119ba8;
    }
    goto LAB_00119c10;
  case (Value)0x2:
    cVar1 = isUInt(this);
    if (cVar1 == '\0') {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 00119bf0 to 00119c03 has its CatchHandler @ 00119cd8 */
      std::operator<<(aoStack_178,"LargestUInt out of UInt range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 00119c08 to 00119c0b has its CatchHandler @ 00119c0c */
      uVar3 = throwLogicError(asStack_198);
                    /* catch() { ... } // from try @ 00119c08 with catch @ 00119c0c */
      goto LAB_00119ba8;
    }
LAB_00119c10:
    uVar2 = *(uint *)this;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this;
    if ((dVar4 < 0.0) || (uVar2 = (uint)dVar4, 4294967295.0 < dVar4)) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 00119c64 to 00119c77 has its CatchHandler @ 00119cdc */
      std::operator<<(aoStack_178,"double out of UInt range");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 00119c7c to 00119c7f has its CatchHandler @ 00119c80 */
      uVar3 = throwLogicError(asStack_198);
                    /* catch() { ... } // from try @ 00119c7c with catch @ 00119c80 */
      goto LAB_00119ba8;
    }
    break;
  default:
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 00119ca8 to 00119cbb has its CatchHandler @ 00119ce0 */
    std::operator<<(aoStack_178,"Value is not convertible to UInt.");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 00119cc0 to 00119cc3 has its CatchHandler @ 00119cc4 */
    uVar3 = throwLogicError(asStack_198);
                    /* catch() { ... } // from try @ 00119cc0 with catch @ 00119cc4 */
LAB_00119ba8:
                    /* catch() { ... } // from try @ 00119ba4 with catch @ 00119ba8 */
    std::__cxx11::string::_M_dispose();
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  case (Value)0x5:
    uVar2 = (uint)(byte)*this;
  }
  return uVar2;
}

