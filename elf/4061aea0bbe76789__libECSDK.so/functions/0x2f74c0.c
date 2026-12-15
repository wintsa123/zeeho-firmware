// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: Json::Value::resize
// address: 0x2f74c0
// body: available
// range: 0x2f74c0-0x2f76c3 inclusive
// range: 0x2f76e8-0x2f7743 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f76c0 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f7740 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::resize(unsigned int) */

void __thiscall Json::Value::resize(Value *this,uint param_1)

{
  Value VVar1;
  uint uVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  undefined8 uVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  uint uVar7;
  Value *unaff_x24;
  undefined1 auVar8 [16];
  string asStack_198 [32];
  Value aVStack_178 [376];
  
  VVar1 = this[8];
  if (VVar1 != (Value)0x0 && VVar1 != (Value)0x6) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aVStack_178,0x10);
                    /* try { // try from 002f7714 to 002f7727 has its CatchHandler @ 002f7770 */
    std::operator<<((ostream *)aVStack_178,"in Json::Value::resize(): requires arrayValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 002f772c to 002f772f has its CatchHandler @ 002f7744 */
    uVar5 = throwLogicError(asStack_198);
                    /* catch() { ... } // from try @ 002f7568 with catch @ 002f7730 */
    CZString::~CZString((CZString *)aVStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar5);
  }
  if (VVar1 == (Value)0x0) {
    Value(aVStack_178,6);
                    /* try { // try from 002f750c to 002f750f has its CatchHandler @ 002f76a0 */
    operator=(this,aVStack_178);
    ~Value(aVStack_178);
    uVar2 = size(this);
  }
  else {
    uVar2 = size(this);
  }
  if (param_1 == 0) {
    clear(this);
    return;
  }
  if (uVar2 < param_1) {
    operator[](this,param_1 - 1);
    return;
  }
  if (param_1 < uVar2) {
    uVar7 = param_1;
    do {
      while( true ) {
        this_00 = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                    **)this;
        CZString::CZString((CZString *)aVStack_178,uVar7);
                    /* try { // try from 002f7568 to 002f756b has its CatchHandler @ 002f7730 */
        auVar8 = std::
                 _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                 ::equal_range(this_00,(CZString *)aVStack_178);
        p_Var6 = auVar8._8_8_;
        p_Var3 = auVar8._0_8_;
        if ((p_Var3 == *(_Rb_tree_node_base **)(this_00 + 0x18)) &&
           (p_Var6 == (_Rb_tree_node_base *)(this_00 + 8))) break;
        while (p_Var3 != p_Var6) {
          p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
          std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::_M_erase_aux(this_00,p_Var3);
          p_Var3 = p_Var4;
        }
        uVar7 = uVar7 + 1;
        CZString::~CZString((CZString *)aVStack_178);
        if (uVar2 == uVar7) goto LAB_002f75cc;
      }
      uVar7 = uVar7 + 1;
      std::
      _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
      ::_M_erase(this_00,*(_Rb_tree_node **)(this_00 + 0x10));
      *(undefined8 *)(p_Var6 + 8) = 0;
      *(_Rb_tree_node_base **)(p_Var6 + 0x10) = p_Var6;
      *(_Rb_tree_node_base **)(p_Var6 + 0x18) = p_Var6;
      *(undefined8 *)(p_Var6 + 0x20) = 0;
      CZString::~CZString((CZString *)aVStack_178);
    } while (uVar2 != uVar7);
  }
LAB_002f75cc:
  uVar2 = size(this);
  if (param_1 != uVar2) {
    FUN_002f2ad0((string *)aVStack_178,"assert json failed");
                    /* try { // try from 002f769c to 002f769f has its CatchHandler @ 002f76c4 */
    uVar5 = throwLogicError((string *)aVStack_178);
                    /* catch() { ... } // from try @ 002f750c with catch @ 002f76a0 */
    ~Value(unaff_x24);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar5);
  }
  return;
}

