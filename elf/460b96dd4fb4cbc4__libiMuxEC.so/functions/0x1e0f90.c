// 功能：析构 Value 对象。
// rea decompile_all
// name: Json::Value::~Value
// address: 0x1e0f90
// body: available
// range: 0x1e0f90-0x1e1087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e1034 to 0x18f7f0 <EXTERNAL>::operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e1084 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::~Value() */

void __thiscall Json::Value::~Value(Value *this)

{
  Value VVar1;
  CommentInfo *pCVar2;
  CommentInfo *pCVar3;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  CommentInfo *this_01;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x4) {
    if (((byte)this[9] & 1) != 0) {
      free(*(void **)this);
      pCVar3 = *(CommentInfo **)(this + 0x10);
      goto joined_r0x001e104c;
    }
  }
  else if ((3 < (byte)VVar1) && (VVar1 != (Value)0x5)) {
    if (7 < (byte)VVar1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false","src/json_value.cpp",0x1f7,"Json::Value::~Value()");
    }
    this_00 = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                **)this;
    if (this_00 !=
        (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
         *)0x0) {
      std::
      _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
      ::_M_erase(this_00,*(_Rb_tree_node **)(this_00 + 0x10));
      operator_delete(this_00);
    }
  }
  pCVar3 = *(CommentInfo **)(this + 0x10);
joined_r0x001e104c:
  if (pCVar3 == (CommentInfo *)0x0) {
    return;
  }
  pCVar2 = pCVar3 + *(long *)(pCVar3 + -8) * 8;
  this_01 = pCVar2;
  if (pCVar3 != pCVar2) {
    do {
      this_01 = this_01 + -8;
      CommentInfo::~CommentInfo(this_01);
      pCVar2 = *(CommentInfo **)(this + 0x10);
    } while (pCVar2 != this_01);
  }
  operator_delete__(pCVar2 + -8);
  return;
}

