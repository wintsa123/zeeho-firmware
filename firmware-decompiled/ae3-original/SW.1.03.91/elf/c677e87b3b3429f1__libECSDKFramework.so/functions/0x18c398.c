// 功能：功能未能确认；可见对 type、std::__cxx11::ostringstream::ostringstream 的调用。
// rea decompile_all
// name: Json::Value::append
// address: 0x18c398
// body: available
// range: 0x18c398-0x18c58f inclusive
// range: 0x18c5fc-0x18c64f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18c64c to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::append(Json::Value&&) */

_Rb_tree_node_base * __thiscall Json::Value::append(Value *this,Value *param_1)

{
  CZString *this_00;
  Value *this_01;
  _Rb_tree_node_base *p_Var1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  undefined8 uVar8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *this_02;
  long lVar10;
  string asStack_198 [32];
  Value aVStack_178 [376];
  
  iVar4 = type(this);
  if ((iVar4 != 0) && (iVar4 = type(this), iVar4 != 6)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aVStack_178,0x10);
                    /* try { // try from 0018c624 to 0018c637 has its CatchHandler @ 0018c68c */
    std::operator<<((ostream *)aVStack_178,"in Json::Value::append: requires arrayValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 0018c63c to 0018c63f has its CatchHandler @ 0018c660 */
    uVar8 = throwLogicError(asStack_198);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0018c5a4 with catch @ 0018c640
                        */
    __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar8);
  }
  iVar4 = type(this);
  if (iVar4 == 0) {
    Value(aVStack_178,6);
                    /* try { // try from 0018c3f0 to 0018c3f3 has its CatchHandler @ 0018c5a8 */
    operator=(this,aVStack_178);
    ~Value(aVStack_178);
  }
  lVar10 = *(long *)this;
  uVar5 = size(this);
  p_Var6 = operator_new(0x58);
  this_00 = (CZString *)(p_Var6 + 0x20);
                    /* try { // try from 0018c42c to 0018c42f has its CatchHandler @ 0018c590 */
  CZString::CZString(this_00,uVar5);
  this_01 = (Value *)(p_Var6 + 0x30);
                    /* try { // try from 0018c440 to 0018c443 has its CatchHandler @ 0018c5c8 */
  Value(this_01,param_1);
  p_Var1 = (_Rb_tree_node_base *)(lVar10 + 8);
  p_Var7 = *(_Rb_tree_node_base **)(lVar10 + 0x10);
  if (*(_Rb_tree_node_base **)(lVar10 + 0x10) == (_Rb_tree_node_base *)0x0) {
    p_Var9 = p_Var1;
LAB_0018c48c:
    if (*(_Rb_tree_node_base **)(lVar10 + 0x18) == p_Var9) goto joined_r0x0018c514;
    p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var9);
    this_02 = p_Var7 + 0x20;
  }
  else {
    while( true ) {
      this_02 = p_Var7 + 0x20;
                    /* try { // try from 0018c464 to 0018c577 has its CatchHandler @ 0018c5dc */
      cVar2 = CZString::operator<(this_00,(CZString *)this_02);
      if (cVar2 == '\0') {
        p_Var9 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
      }
      else {
        p_Var9 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
      }
      if (p_Var9 == (_Rb_tree_node_base *)0x0) break;
      p_Var7 = p_Var9;
    }
    p_Var9 = p_Var7;
    if (cVar2 != '\0') goto LAB_0018c48c;
  }
  cVar2 = CZString::operator<((CZString *)this_02,this_00);
  if (cVar2 != '\0') {
    if (p_Var9 != (_Rb_tree_node_base *)0x0) {
joined_r0x0018c514:
      uVar3 = true;
      if (p_Var1 != p_Var9) {
        uVar3 = CZString::operator<(this_00,(CZString *)(p_Var9 + 0x20));
      }
      std::_Rb_tree_insert_and_rebalance((bool)uVar3,p_Var6,p_Var9,p_Var1);
      *(long *)(lVar10 + 0x28) = *(long *)(lVar10 + 0x28) + 1;
      return (_Rb_tree_node_base *)this_01;
    }
    p_Var7 = (_Rb_tree_node_base *)0x0;
  }
  ~Value(this_01);
  CZString::~CZString(this_00);
  operator_delete(p_Var6);
  return p_Var7 + 0x30;
}

