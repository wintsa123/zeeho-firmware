// 功能：功能未能确认；可见对 type、std::__cxx11::ostringstream::ostringstream 的调用。
// rea decompile_all
// name: Json::Value::find
// address: 0x189690
// body: available
// range: 0x189690-0x1897b3 inclusive
// range: 0x1897c8-0x18981b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x189818 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::find(char const*, char const*) const */

long __thiscall Json::Value::find(Value *this,char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  string asStack_198 [32];
  CZString aCStack_178 [376];
  
  iVar2 = type(this);
  if ((iVar2 != 0) && (iVar2 = type(this), iVar2 != 7)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_178,0x10);
                    /* try { // try from 001897ec to 001897ff has its CatchHandler @ 00189808 */
    std::operator<<((ostream *)aCStack_178,
                    "in Json::Value::find(begin, end): requires objectValue or nullValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 00189804 to 00189807 has its CatchHandler @ 0018981c */
    uVar3 = throwLogicError(asStack_198);
                    /* catch() { ... } // from try @ 001897ec with catch @ 00189808 */
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aCStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  iVar2 = type(this);
  if (iVar2 == 0) {
    return 0;
  }
  CZString::CZString(aCStack_178,param_1,(int)param_2 - (int)param_1,0);
  lVar6 = *(long *)this + 8;
  lVar4 = *(long *)(*(long *)this + 0x10);
  if (lVar4 == 0) {
    lVar6 = 0;
  }
  else {
    lVar7 = lVar6;
    do {
      while( true ) {
        lVar5 = lVar4;
                    /* try { // try from 00189710 to 0018973b has its CatchHandler @ 001897b4 */
        cVar1 = CZString::operator<((CZString *)(lVar5 + 0x20),aCStack_178);
        if (cVar1 != '\0') break;
        lVar4 = *(long *)(lVar5 + 0x10);
        lVar7 = lVar5;
        if (*(long *)(lVar5 + 0x10) == 0) goto LAB_00189728;
      }
      lVar4 = *(long *)(lVar5 + 0x18);
    } while (*(long *)(lVar5 + 0x18) != 0);
LAB_00189728:
    if (lVar6 == lVar7) {
      lVar4 = *(long *)this;
    }
    else {
      cVar1 = CZString::operator<(aCStack_178,(CZString *)(lVar7 + 0x20));
      lVar4 = *(long *)this;
      if (cVar1 != '\0') {
        lVar7 = lVar6;
      }
    }
    lVar6 = lVar7 + 0x30;
    if (lVar7 == lVar4 + 8) {
      lVar6 = 0;
    }
  }
  CZString::~CZString(aCStack_178);
  return lVar6;
}

