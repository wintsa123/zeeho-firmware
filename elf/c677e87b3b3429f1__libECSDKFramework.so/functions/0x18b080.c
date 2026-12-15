// 功能：Value：按下标访问元素。
// rea decompile_all
// name: Json::Value::operator[]
// address: 0x18b080
// body: available
// range: 0x18b080-0x18b207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18b204 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::operator[](unsigned int) const */

long __thiscall Json::Value::operator[](Value *this,uint param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  CZString aCStack_178 [376];
  
  iVar2 = type(this);
  if ((iVar2 != 0) && (iVar2 = type(this), iVar2 != 6)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_178,0x10);
                    /* try { // try from 0018b1c0 to 0018b1d3 has its CatchHandler @ 0018b208 */
    std::operator<<((ostream *)aCStack_178,
                    "in Json::Value::operator[](ArrayIndex)const: requires arrayValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 0018b1d8 to 0018b1db has its CatchHandler @ 0018b1dc */
    uVar4 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 0018b1d8 with catch @ 0018b1dc */
    if (local_198[0] != auStack_188) {
      operator_delete(local_198[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aCStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar4);
  }
  iVar2 = type(this);
  if (iVar2 == 0) {
    lVar3 = nullSingleton();
    return lVar3;
  }
  CZString::CZString(aCStack_178,param_1);
  lVar3 = *(long *)this + 8;
  lVar5 = *(long *)(*(long *)this + 0x10);
  if (lVar5 != 0) {
    lVar7 = lVar3;
    do {
      while( true ) {
        lVar6 = lVar5;
                    /* try { // try from 0018b0f0 to 0018b11b has its CatchHandler @ 0018b210 */
        cVar1 = CZString::operator<((CZString *)(lVar6 + 0x20),aCStack_178);
        if (cVar1 != '\0') break;
        lVar5 = *(long *)(lVar6 + 0x10);
        lVar7 = lVar6;
        if (*(long *)(lVar6 + 0x10) == 0) goto LAB_0018b108;
      }
      lVar5 = *(long *)(lVar6 + 0x18);
    } while (*(long *)(lVar6 + 0x18) != 0);
LAB_0018b108:
    if (lVar3 == lVar7) {
      lVar5 = *(long *)this;
    }
    else {
      cVar1 = CZString::operator<(aCStack_178,(CZString *)(lVar7 + 0x20));
      lVar5 = *(long *)this;
      if (cVar1 != '\0') {
        lVar7 = lVar3;
      }
    }
    lVar3 = lVar7 + 0x30;
    if (lVar7 != lVar5 + 8) goto LAB_0018b138;
  }
                    /* try { // try from 0018b184 to 0018b187 has its CatchHandler @ 0018b210 */
  lVar3 = nullSingleton();
LAB_0018b138:
  CZString::~CZString(aCStack_178);
  return lVar3;
}

