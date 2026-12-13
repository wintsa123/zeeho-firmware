// 功能：功能未能确认；可见对 Json::Value::type、std::__cxx11::ostringstream::ostringstream 的调用。
// rea decompile_all
// name: FUN_0018e2b4
// address: 0x18e2b4
// body: available
// range: 0x18e2b4-0x18e2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0018e2b4(Value *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  Value *pVVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  CZString aCStack_198 [32];
  CZString aCStack_178 [16];
  Value aVStack_168 [360];
  
  iVar2 = Json::Value::type(param_1);
  if ((iVar2 != 0) && (iVar2 = Json::Value::type(param_1), iVar2 != 7)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_178,0x10);
    std::operator<<((ostream *)aCStack_178,
                    "in Json::Value::resolveReference(): requires objectValue");
    std::__cxx11::stringbuf::str();
    uVar6 = Json::throwLogicError((string *)aCStack_198);
    Json::Value::~Value((Value *)aCStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar6);
  }
  iVar2 = Json::Value::type(param_1);
  if (iVar2 == 0) {
    Json::Value::Value((Value *)aCStack_178,7);
    Json::Value::operator=(param_1,(Value *)aCStack_178);
    Json::Value::~Value((Value *)aCStack_178);
  }
  sVar3 = strlen(param_2);
  Json::Value::CZString::CZString(aCStack_198,param_2,sVar3 & 0xffffffff,0);
  lVar5 = *(long *)param_1 + 8;
  lVar7 = *(long *)(*(long *)param_1 + 0x10);
  if (lVar7 != 0) {
    do {
      while (lVar8 = lVar7,
            cVar1 = Json::Value::CZString::operator<((CZString *)(lVar8 + 0x20),aCStack_198),
            cVar1 != '\0') {
        lVar7 = *(long *)(lVar8 + 0x18);
        if (*(long *)(lVar8 + 0x18) == 0) goto LAB_0018e350;
      }
      lVar7 = *(long *)(lVar8 + 0x10);
      lVar5 = lVar8;
    } while (*(long *)(lVar8 + 0x10) != 0);
LAB_0018e350:
    if ((lVar5 != *(long *)param_1 + 8) &&
       (cVar1 = Json::Value::CZString::operator==((CZString *)(lVar5 + 0x20),aCStack_198),
       cVar1 != '\0')) {
      Json::Value::CZString::~CZString(aCStack_198);
      return lVar5 + 0x30;
    }
  }
  pVVar4 = (Value *)Json::Value::nullSingleton();
  Json::Value::CZString::CZString(aCStack_178,aCStack_198);
  Json::Value::Value(aVStack_168,pVVar4);
  lVar5 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
                    (*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                       **)param_1,lVar5,aCStack_178);
  Json::Value::~Value(aVStack_168);
  Json::Value::CZString::~CZString(aCStack_178);
  Json::Value::CZString::~CZString(aCStack_198);
  return lVar5 + 0x30;
}

