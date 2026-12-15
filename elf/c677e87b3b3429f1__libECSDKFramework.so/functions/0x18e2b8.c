// 功能：功能未能确认；可见对 type、std::__cxx11::ostringstream::ostringstream 的调用。
// rea decompile_all
// name: Json::Value::resolveReference
// address: 0x18e2b8
// body: available
// range: 0x18e2b8-0x18e437 inclusive
// range: 0x18e44c-0x18e49f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18e49c to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::resolveReference(char const*) */

long __thiscall Json::Value::resolveReference(Value *this,char *param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  Value *pVVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  CZString aCStack_198 [32];
  CZString aCStack_178 [16];
  Value aVStack_168 [360];
  
  iVar2 = type(this);
  if ((iVar2 != 0) && (iVar2 = type(this), iVar2 != 7)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_178,0x10);
                    /* try { // try from 0018e46c to 0018e47f has its CatchHandler @ 0018e4cc */
    std::operator<<((ostream *)aCStack_178,
                    "in Json::Value::resolveReference(): requires objectValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 0018e484 to 0018e487 has its CatchHandler @ 0018e4a0 */
    uVar6 = throwLogicError((string *)aCStack_198);
                    /* catch() { ... } // from try @ 0018e400 with catch @ 0018e488 */
    ~Value((Value *)aCStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar6);
  }
  iVar2 = type(this);
  if (iVar2 == 0) {
    Value((Value *)aCStack_178,7);
                    /* try { // try from 0018e400 to 0018e403 has its CatchHandler @ 0018e488 */
    operator=(this,(Value *)aCStack_178);
    ~Value((Value *)aCStack_178);
  }
  sVar3 = strlen(param_1);
  CZString::CZString(aCStack_198,param_1,sVar3 & 0xffffffff,0);
  lVar5 = *(long *)this + 8;
  lVar7 = *(long *)(*(long *)this + 0x10);
  if (lVar7 != 0) {
    do {
                    /* try { // try from 0018e338 to 0018e38b has its CatchHandler @ 0018e438 */
      while (lVar8 = lVar7, cVar1 = CZString::operator<((CZString *)(lVar8 + 0x20),aCStack_198),
            cVar1 != '\0') {
        lVar7 = *(long *)(lVar8 + 0x18);
        if (*(long *)(lVar8 + 0x18) == 0) goto LAB_0018e350;
      }
      lVar7 = *(long *)(lVar8 + 0x10);
      lVar5 = lVar8;
    } while (*(long *)(lVar8 + 0x10) != 0);
LAB_0018e350:
    if ((lVar5 != *(long *)this + 8) &&
       (cVar1 = CZString::operator==((CZString *)(lVar5 + 0x20),aCStack_198), cVar1 != '\0')) {
      CZString::~CZString(aCStack_198);
      return lVar5 + 0x30;
    }
  }
  pVVar4 = (Value *)nullSingleton();
  CZString::CZString(aCStack_178,aCStack_198);
                    /* try { // try from 0018e394 to 0018e397 has its CatchHandler @ 0018e4ec */
  Value(aVStack_168,pVVar4);
                    /* try { // try from 0018e3a4 to 0018e3a7 has its CatchHandler @ 0018e4d4 */
  lVar5 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
                    (*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                       **)this,lVar5,aCStack_178);
  ~Value(aVStack_168);
  CZString::~CZString(aCStack_178);
  CZString::~CZString(aCStack_198);
  return lVar5 + 0x30;
}

