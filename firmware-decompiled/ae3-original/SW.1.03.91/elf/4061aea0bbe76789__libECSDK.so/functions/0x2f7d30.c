// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: Json::Value::resolveReference
// address: 0x2f7d30
// body: available
// range: 0x2f7d30-0x2f7ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f7ef0 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::resolveReference(char const*, char const*) */

long __thiscall Json::Value::resolveReference(Value *this,char *param_1,char *param_2)

{
  Value VVar1;
  char cVar2;
  Value *pVVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  Value aVStack_178 [16];
  Value aVStack_168 [360];
  
  VVar1 = this[8];
  if (VVar1 != (Value)0x0 && VVar1 != (Value)0x7) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aVStack_178,0x10);
                    /* try { // try from 002f7eac to 002f7ebf has its CatchHandler @ 002f7ef4 */
    std::operator<<((ostream *)aVStack_178,
                    "in Json::Value::resolveReference(key, end): requires objectValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 002f7ec4 to 002f7ec7 has its CatchHandler @ 002f7ec8 */
    uVar5 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 002f7ec4 with catch @ 002f7ec8 */
    if (local_198[0] != auStack_188) {
      operator_delete(local_198[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aVStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar5);
  }
  if (VVar1 == (Value)0x0) {
    Value(aVStack_178,7);
                    /* try { // try from 002f7d80 to 002f7d83 has its CatchHandler @ 002f7f10 */
    operator=(this,aVStack_178);
    ~Value(aVStack_178);
  }
  CZString::CZString((CZString *)local_198,param_1,(int)param_2 - (int)param_1,2);
  lVar4 = *(long *)this + 8;
  lVar6 = *(long *)(*(long *)this + 0x10);
  if (lVar6 != 0) {
    do {
                    /* try { // try from 002f7dc0 to 002f7e13 has its CatchHandler @ 002f7efc */
      while (lVar7 = lVar6,
            cVar2 = CZString::operator<((CZString *)(lVar7 + 0x20),(CZString *)local_198),
            cVar2 == '\0') {
        lVar6 = *(long *)(lVar7 + 0x10);
        lVar4 = lVar7;
        if (*(long *)(lVar7 + 0x10) == 0) goto LAB_002f7dd8;
      }
      lVar6 = *(long *)(lVar7 + 0x18);
    } while (*(long *)(lVar7 + 0x18) != 0);
LAB_002f7dd8:
    if ((lVar4 != *(long *)this + 8) &&
       (cVar2 = CZString::operator==((CZString *)(lVar4 + 0x20),(CZString *)local_198),
       cVar2 != '\0')) goto LAB_002f7e44;
  }
  pVVar3 = (Value *)nullSingleton();
  CZString::CZString((CZString *)aVStack_178,(CZString *)local_198);
                    /* try { // try from 002f7e1c to 002f7e1f has its CatchHandler @ 002f7f40 */
  Value(aVStack_168,pVVar3);
                    /* try { // try from 002f7e2c to 002f7e2f has its CatchHandler @ 002f7f28 */
  lVar4 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
                    (*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                       **)this,lVar4,(CZString *)aVStack_178);
  ~Value(aVStack_168);
  CZString::~CZString((CZString *)aVStack_178);
LAB_002f7e44:
  CZString::~CZString((CZString *)local_198);
  return lVar4 + 0x30;
}

