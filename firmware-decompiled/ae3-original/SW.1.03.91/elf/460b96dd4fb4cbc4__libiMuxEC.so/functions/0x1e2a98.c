// 功能：Value：移除 索引。
// rea decompile_all
// name: Json::Value::removeIndex
// address: 0x1e2a98
// body: available
// range: 0x1e2a98-0x1e2cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::removeIndex(unsigned int, Json::Value*) */

undefined8 __thiscall Json::Value::removeIndex(Value *this,uint param_1,Value *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  Value *pVVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined1 auStack_58 [8];
  CZString *local_50;
  CZString aCStack_48 [16];
  CZString aCStack_38 [16];
  Value aVStack_28 [40];
  
  if (this[8] != (Value)0x6) {
    return 0;
  }
  CZString::CZString(aCStack_48,param_1);
                    /* try { // try from 001e2b0c to 001e2b2f has its CatchHandler @ 001e2cc8 */
  lVar4 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::find(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                   **)this,aCStack_48);
  if (lVar4 == *(long *)this + 8) {
    uVar10 = 0;
  }
  else {
    Value(aVStack_28,(Value *)(lVar4 + 0x30));
                    /* try { // try from 001e2b38 to 001e2b3b has its CatchHandler @ 001e2cac */
    operator=(param_2,aVStack_28);
    ~Value(aVStack_28);
                    /* try { // try from 001e2b48 to 001e2b8b has its CatchHandler @ 001e2cc8 */
    iVar3 = size(this);
    uVar1 = iVar3 - 1;
    if (param_1 < uVar1) {
      do {
        CZString::CZString(aCStack_38,param_1);
        lVar11 = *(long *)this;
        lVar4 = lVar11 + 8;
        lVar8 = *(long *)(lVar11 + 0x10);
        lVar5 = lVar4;
        if (*(long *)(lVar11 + 0x10) == 0) {
LAB_001e2bdc:
          local_50 = aCStack_38;
          lVar5 = std::
                  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                  ::
                  _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<Json::Value::CZString_const&>,std::tuple<>>
                            (lVar11,lVar5,&DAT_002f1578,&local_50,auStack_58);
        }
        else {
          do {
                    /* try { // try from 001e2ba8 to 001e2c17 has its CatchHandler @ 001e2cf8 */
            cVar2 = CZString::operator<((CZString *)(lVar8 + 0x20),aCStack_38);
            if (cVar2 == '\0') {
              lVar9 = *(long *)(lVar8 + 0x10);
              lVar5 = lVar8;
            }
            else {
              lVar9 = *(long *)(lVar8 + 0x18);
            }
            lVar8 = lVar9;
          } while (lVar9 != 0);
          if ((lVar4 == lVar5) ||
             (cVar2 = CZString::operator<(aCStack_38,(CZString *)(lVar5 + 0x20)), cVar2 != '\0'))
          goto LAB_001e2bdc;
        }
        param_1 = param_1 + 1;
        pVVar6 = (Value *)operator[](this,param_1);
        Value(aVStack_28,pVVar6);
                    /* try { // try from 001e2c20 to 001e2c23 has its CatchHandler @ 001e2ce0 */
        operator=((Value *)(lVar5 + 0x30),aVStack_28);
        ~Value(aVStack_28);
        CZString::~CZString(aCStack_38);
      } while (param_1 < uVar1);
    }
                    /* try { // try from 001e2c44 to 001e2c47 has its CatchHandler @ 001e2cc8 */
    CZString::CZString((CZString *)aVStack_28,uVar1);
                    /* try { // try from 001e2c50 to 001e2c53 has its CatchHandler @ 001e2cd0 */
    uVar7 = std::
            _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
            ::find(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                     **)this,(CZString *)aVStack_28);
    uVar10 = 1;
    std::
    _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
    ::_M_erase_aux(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                     **)this,uVar7);
    CZString::~CZString((CZString *)aVStack_28);
  }
  CZString::~CZString(aCStack_48);
  return uVar10;
}

