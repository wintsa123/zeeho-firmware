// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: Json::Value::resolveReference
// address: 0x2f7af0
// body: available
// range: 0x2f7af0-0x2f7cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f7cc4 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::resolveReference(char const*) */

long __thiscall Json::Value::resolveReference(Value *this,char *param_1)

{
  Value VVar1;
  char cVar2;
  size_t sVar3;
  Value *pVVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  Value aVStack_178 [16];
  Value aVStack_168 [360];
  
  VVar1 = this[8];
  if (VVar1 != (Value)0x0 && VVar1 != (Value)0x7) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aVStack_178,0x10);
                    /* try { // try from 002f7c80 to 002f7c93 has its CatchHandler @ 002f7cc8 */
    std::operator<<((ostream *)aVStack_178,
                    "in Json::Value::resolveReference(): requires objectValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 002f7c98 to 002f7c9b has its CatchHandler @ 002f7c9c */
    uVar6 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 002f7c98 with catch @ 002f7c9c */
    if (local_198[0] != auStack_188) {
      operator_delete(local_198[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aVStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar6);
  }
  if (VVar1 == (Value)0x0) {
    Value(aVStack_178,7);
                    /* try { // try from 002f7b38 to 002f7b3b has its CatchHandler @ 002f7ce4 */
    operator=(this,aVStack_178);
    ~Value(aVStack_178);
  }
  sVar3 = strlen(param_1);
  CZString::CZString((CZString *)local_198,param_1,sVar3 & 0xffffffff,0);
  lVar5 = *(long *)this + 8;
  lVar7 = *(long *)(*(long *)this + 0x10);
  if (lVar7 != 0) {
    do {
                    /* try { // try from 002f7b80 to 002f7bd3 has its CatchHandler @ 002f7cd0 */
      while (lVar8 = lVar7,
            cVar2 = CZString::operator<((CZString *)(lVar8 + 0x20),(CZString *)local_198),
            cVar2 == '\0') {
        lVar7 = *(long *)(lVar8 + 0x10);
        lVar5 = lVar8;
        if (*(long *)(lVar8 + 0x10) == 0) goto LAB_002f7b98;
      }
      lVar7 = *(long *)(lVar8 + 0x18);
    } while (*(long *)(lVar8 + 0x18) != 0);
LAB_002f7b98:
    if ((lVar5 != *(long *)this + 8) &&
       (cVar2 = CZString::operator==((CZString *)(lVar5 + 0x20),(CZString *)local_198),
       cVar2 != '\0')) {
      CZString::~CZString((CZString *)local_198);
      return lVar5 + 0x30;
    }
  }
  pVVar4 = (Value *)nullSingleton();
  CZString::CZString((CZString *)aVStack_178,(CZString *)local_198);
                    /* try { // try from 002f7bdc to 002f7bdf has its CatchHandler @ 002f7d14 */
  Value(aVStack_168,pVVar4);
                    /* try { // try from 002f7bec to 002f7bef has its CatchHandler @ 002f7cfc */
  lVar5 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
                    (*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                       **)this,lVar5,(CZString *)aVStack_178);
  ~Value(aVStack_168);
  CZString::~CZString((CZString *)aVStack_178);
  CZString::~CZString((CZString *)local_198);
  return lVar5 + 0x30;
}

