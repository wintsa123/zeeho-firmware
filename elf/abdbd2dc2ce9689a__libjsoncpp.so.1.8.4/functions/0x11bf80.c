// 功能：Value：移除 索引。
// rea decompile_all
// name: Json::Value::removeIndex
// address: 0x11bf80
// body: available
// range: 0x11bf80-0x11c133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::removeIndex(unsigned int, Json::Value*) */

undefined8 __thiscall Json::Value::removeIndex(Value *this,uint param_1,Value *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *p_Var4;
  Value *pVVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  undefined1 auStack_58 [8];
  CZString *local_50;
  CZString aCStack_48 [16];
  CZString aCStack_38 [16];
  Value aVStack_28 [40];
  
  if (this[8] == (Value)0x6) {
    CZString::CZString(aCStack_48,param_1);
                    /* try { // try from 0011bfc8 to 0011bfeb has its CatchHandler @ 0011c17c */
    lVar3 = std::
            _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
            ::find(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                     **)this,aCStack_48);
    if (lVar3 == *(long *)this + 8) {
      uVar7 = 0;
    }
    else {
      Value(aVStack_28,(Value *)(lVar3 + 0x30));
                    /* try { // try from 0011bff4 to 0011bff7 has its CatchHandler @ 0011c134 */
      operator=(param_2,aVStack_28);
      ~Value(aVStack_28);
                    /* try { // try from 0011c004 to 0011c02f has its CatchHandler @ 0011c17c */
      iVar2 = size(this);
      while (param_1 < iVar2 - 1U) {
        CZString::CZString(aCStack_38,param_1);
        this_00 = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                    **)this;
                    /* try { // try from 0011c03c to 0011c0ab has its CatchHandler @ 0011c168 */
        p_Var4 = (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                  *)std::
                    _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                    ::lower_bound(this_00,aCStack_38);
        if ((p_Var4 == this_00 + 8) ||
           (cVar1 = CZString::operator<(aCStack_38,(CZString *)(p_Var4 + 0x20)), cVar1 != '\0')) {
          local_50 = aCStack_38;
          p_Var4 = (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                    *)std::
                      _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                      ::
                      _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<Json::Value::CZString_const&>,std::tuple<>>
                                (this_00,p_Var4,&DAT_00121761,&local_50,auStack_58);
        }
        param_1 = param_1 + 1;
        pVVar5 = (Value *)operator[](this,param_1);
        Value(aVStack_28,pVVar5);
                    /* try { // try from 0011c0b4 to 0011c0b7 has its CatchHandler @ 0011c150 */
        operator=((Value *)(p_Var4 + 0x30),aVStack_28);
        ~Value(aVStack_28);
        CZString::~CZString(aCStack_38);
      }
                    /* try { // try from 0011c0d4 to 0011c0d7 has its CatchHandler @ 0011c17c */
      CZString::CZString((CZString *)aVStack_28,iVar2 - 1U);
                    /* try { // try from 0011c0e0 to 0011c0e3 has its CatchHandler @ 0011c170 */
      uVar6 = std::
              _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
              ::find(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                       **)this,(CZString *)aVStack_28);
      uVar7 = 1;
      std::
      _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
      ::erase_abi_cxx11_(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                           **)this,uVar6);
      CZString::~CZString((CZString *)aVStack_28);
    }
    CZString::~CZString(aCStack_48);
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

