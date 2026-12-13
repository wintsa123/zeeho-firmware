// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: FUN_001e24a4
// address: 0x1e24a4
// body: available
// range: 0x1e24a4-0x1e24a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001e24a4(Value *param_1,uint param_2)

{
  Value VVar1;
  char cVar2;
  Value *pVVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined1 *apuStack_198 [2];
  undefined1 auStack_188 [16];
  Value aVStack_178 [16];
  Value aVStack_168 [360];
  
  VVar1 = param_1[8];
  if (VVar1 != (Value)0x0 && VVar1 != (Value)0x6) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aVStack_178,0x10);
    std::operator<<((ostream *)aVStack_178,
                    "in Json::Value::operator[](ArrayIndex): requires arrayValue");
    std::__cxx11::stringbuf::str();
    uVar5 = Json::throwLogicError((string *)apuStack_198);
    if (apuStack_198[0] != auStack_188) {
      operator_delete(apuStack_198[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aVStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar5);
  }
  if (VVar1 == (Value)0x0) {
    Json::Value::Value(aVStack_178,6);
    Json::Value::operator=(param_1,aVStack_178);
    Json::Value::~Value(aVStack_178);
  }
  Json::Value::CZString::CZString((CZString *)apuStack_198,param_2);
  lVar4 = *(long *)param_1 + 8;
  lVar6 = *(long *)(*(long *)param_1 + 0x10);
  if (lVar6 != 0) {
    do {
      while (lVar7 = lVar6,
            cVar2 = Json::Value::CZString::operator<
                              ((CZString *)(lVar7 + 0x20),(CZString *)apuStack_198), cVar2 == '\0')
      {
        lVar6 = *(long *)(lVar7 + 0x10);
        lVar4 = lVar7;
        if (*(long *)(lVar7 + 0x10) == 0) goto LAB_001e2540;
      }
      lVar6 = *(long *)(lVar7 + 0x18);
    } while (*(long *)(lVar7 + 0x18) != 0);
LAB_001e2540:
    if ((lVar4 != *(long *)param_1 + 8) &&
       (cVar2 = Json::Value::CZString::operator==
                          ((CZString *)(lVar4 + 0x20),(CZString *)apuStack_198), cVar2 != '\0')) {
      Json::Value::CZString::~CZString((CZString *)apuStack_198);
      return lVar4 + 0x30;
    }
  }
  pVVar3 = (Value *)Json::Value::nullSingleton();
  Json::Value::CZString::CZString((CZString *)aVStack_178,(CZString *)apuStack_198);
  Json::Value::Value(aVStack_168,pVVar3);
  lVar4 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
                    (*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                       **)param_1,lVar4,(CZString *)aVStack_178);
  Json::Value::~Value(aVStack_168);
  Json::Value::CZString::~CZString((CZString *)aVStack_178);
  Json::Value::CZString::~CZString((CZString *)apuStack_198);
  return lVar4 + 0x30;
}

