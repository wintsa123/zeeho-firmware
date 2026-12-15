// 功能：Value：按下标访问元素。
// rea decompile_all
// name: Json::Value::operator[]
// address: 0x18d978
// body: available
// range: 0x18d978-0x18dae7 inclusive
// range: 0x18dafc-0x18db4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18db4c to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::operator[](unsigned int) */

long __thiscall Json::Value::operator[](Value *this,uint param_1)

{
  char cVar1;
  int iVar2;
  Value *pVVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  CZString aCStack_198 [32];
  CZString aCStack_178 [16];
  Value aVStack_168 [360];
  
  iVar2 = type(this);
  if ((iVar2 != 0) && (iVar2 = type(this), iVar2 != 6)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_178,0x10);
                    /* try { // try from 0018db1c to 0018db2f has its CatchHandler @ 0018db7c */
    std::operator<<((ostream *)aCStack_178,
                    "in Json::Value::operator[](ArrayIndex): requires arrayValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 0018db34 to 0018db37 has its CatchHandler @ 0018db50 */
    uVar5 = throwLogicError((string *)aCStack_198);
                    /* catch() { ... } // from try @ 0018dab0 with catch @ 0018db38 */
    ~Value((Value *)aCStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar5);
  }
  iVar2 = type(this);
  if (iVar2 == 0) {
    Value((Value *)aCStack_178,6);
                    /* try { // try from 0018dab0 to 0018dab3 has its CatchHandler @ 0018db38 */
    operator=(this,(Value *)aCStack_178);
    ~Value((Value *)aCStack_178);
  }
  CZString::CZString(aCStack_198,param_1);
  lVar4 = *(long *)this + 8;
  lVar6 = *(long *)(*(long *)this + 0x10);
  if (lVar6 != 0) {
    do {
                    /* try { // try from 0018d9e8 to 0018da3b has its CatchHandler @ 0018dae8 */
      while (lVar7 = lVar6, cVar1 = CZString::operator<((CZString *)(lVar7 + 0x20),aCStack_198),
            cVar1 != '\0') {
        lVar6 = *(long *)(lVar7 + 0x18);
        if (*(long *)(lVar7 + 0x18) == 0) goto LAB_0018da00;
      }
      lVar6 = *(long *)(lVar7 + 0x10);
      lVar4 = lVar7;
    } while (*(long *)(lVar7 + 0x10) != 0);
LAB_0018da00:
    if ((lVar4 != *(long *)this + 8) &&
       (cVar1 = CZString::operator==((CZString *)(lVar4 + 0x20),aCStack_198), cVar1 != '\0')) {
      CZString::~CZString(aCStack_198);
      return lVar4 + 0x30;
    }
  }
  pVVar3 = (Value *)nullSingleton();
  CZString::CZString(aCStack_178,aCStack_198);
                    /* try { // try from 0018da44 to 0018da47 has its CatchHandler @ 0018db9c */
  Value(aVStack_168,pVVar3);
                    /* try { // try from 0018da54 to 0018da57 has its CatchHandler @ 0018db84 */
  lVar4 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
                    (*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                       **)this,lVar4,aCStack_178);
  ~Value(aVStack_168);
  CZString::~CZString(aCStack_178);
  CZString::~CZString(aCStack_198);
  return lVar4 + 0x30;
}

