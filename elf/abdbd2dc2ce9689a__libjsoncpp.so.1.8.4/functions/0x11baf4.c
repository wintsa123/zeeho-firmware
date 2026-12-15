// 功能：Value：按下标访问元素。
// rea decompile_all
// name: Json::Value::operator[]
// address: 0x11baf4
// body: available
// range: 0x11baf4-0x11bc2f inclusive
// range: 0x11bc48-0x11bc4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11bc48 to 0x110860 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::operator[](unsigned int) */

long __thiscall Json::Value::operator[](Value *this,uint param_1)

{
  Value VVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  Value *pVVar5;
  string asStack_198 [32];
  ostream aoStack_178 [376];
  
  VVar1 = this[8];
  if (VVar1 != (Value)0x0 && VVar1 != (Value)0x6) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 0011bb38 to 0011bb47 has its CatchHandler @ 0011bc30 */
    std::operator<<(aoStack_178,"in Json::Value::operator[](ArrayIndex): requires arrayValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 0011bb4c to 0011bb4f has its CatchHandler @ 0011bb50 */
    uVar3 = throwLogicError(asStack_198);
                    /* catch() { ... } // from try @ 0011bb4c with catch @ 0011bb50 */
    std::__cxx11::string::_M_dispose();
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  if (VVar1 == (Value)0x0) {
    Value((Value *)aoStack_178,6);
                    /* try { // try from 0011bb8c to 0011bb8f has its CatchHandler @ 0011bc38 */
    operator=(this,(Value *)aoStack_178);
    ~Value((Value *)aoStack_178);
  }
  CZString::CZString((CZString *)asStack_198,param_1);
                    /* try { // try from 0011bbac to 0011bc0f has its CatchHandler @ 0011bc64 */
  lVar4 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::lower_bound(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                          **)this,(CZString *)asStack_198);
  if ((lVar4 == *(long *)this + 8) ||
     (cVar2 = CZString::operator==((CZString *)(lVar4 + 0x20),(CZString *)asStack_198),
     cVar2 == '\0')) {
    pVVar5 = (Value *)nullSingleton();
    std::pair<Json::Value::CZString_const,Json::Value>::pair<Json::Value::CZString&,true>
              ((pair<Json::Value::CZString_const,Json::Value> *)aoStack_178,(CZString *)asStack_198,
               pVVar5);
                    /* try { // try from 0011bc1c to 0011bc1f has its CatchHandler @ 0011bc4c */
    lVar4 = std::
            _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
            ::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
                      (*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                         **)this,lVar4,(pair<Json::Value::CZString_const,Json::Value> *)aoStack_178)
    ;
    std::pair<Json::Value::CZString_const,Json::Value>::~pair
              ((pair<Json::Value::CZString_const,Json::Value> *)aoStack_178);
  }
  CZString::~CZString((CZString *)asStack_198);
  return lVar4 + 0x30;
}

