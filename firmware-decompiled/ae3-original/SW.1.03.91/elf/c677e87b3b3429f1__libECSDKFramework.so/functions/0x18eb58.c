// 功能：功能未能确认；可见对 _M_erase、Value 的调用。
// rea decompile_all
// name: std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_M_erase
// address: 0x18eb58
// body: available
// range: 0x18eb58-0x18ed6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_M_erase(std::_Rb_tree_node<std::pair<Json::Value::CZString const, Json::Value>
   >*) */

void __thiscall
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::_M_erase(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *this,_Rb_tree_node *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  _Rb_tree_node *p_Var9;
  void *pvVar10;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    pvVar1 = *(void **)(param_1 + 0x18);
    while (pvVar1 != (void *)0x0) {
      pvVar8 = *(void **)((long)pvVar1 + 0x18);
      while (pvVar8 != (void *)0x0) {
        pvVar7 = *(void **)((long)pvVar8 + 0x18);
        while (pvVar7 != (void *)0x0) {
          pvVar6 = *(void **)((long)pvVar7 + 0x18);
          while (pvVar6 != (void *)0x0) {
            pvVar5 = *(void **)((long)pvVar6 + 0x18);
            while (pvVar5 != (void *)0x0) {
              pvVar4 = *(void **)((long)pvVar5 + 0x18);
              while (pvVar4 != (void *)0x0) {
                pvVar3 = *(void **)((long)pvVar4 + 0x18);
                while (pvVar3 != (void *)0x0) {
                  pvVar2 = *(void **)((long)pvVar3 + 0x18);
                  while (pvVar2 != (void *)0x0) {
                    _M_erase(this,*(_Rb_tree_node **)((long)pvVar2 + 0x18));
                    pvVar10 = *(void **)((long)pvVar2 + 0x10);
                    Json::Value::~Value((Value *)((long)pvVar2 + 0x30));
                    Json::Value::CZString::~CZString((CZString *)((long)pvVar2 + 0x20));
                    operator_delete(pvVar2);
                    pvVar2 = pvVar10;
                  }
                  pvVar2 = *(void **)((long)pvVar3 + 0x10);
                  Json::Value::~Value((Value *)((long)pvVar3 + 0x30));
                  Json::Value::CZString::~CZString((CZString *)((long)pvVar3 + 0x20));
                  operator_delete(pvVar3);
                  pvVar3 = pvVar2;
                }
                pvVar3 = *(void **)((long)pvVar4 + 0x10);
                Json::Value::~Value((Value *)((long)pvVar4 + 0x30));
                Json::Value::CZString::~CZString((CZString *)((long)pvVar4 + 0x20));
                operator_delete(pvVar4);
                pvVar4 = pvVar3;
              }
              pvVar4 = *(void **)((long)pvVar5 + 0x10);
              Json::Value::~Value((Value *)((long)pvVar5 + 0x30));
              Json::Value::CZString::~CZString((CZString *)((long)pvVar5 + 0x20));
              operator_delete(pvVar5);
              pvVar5 = pvVar4;
            }
            pvVar5 = *(void **)((long)pvVar6 + 0x10);
            Json::Value::~Value((Value *)((long)pvVar6 + 0x30));
            Json::Value::CZString::~CZString((CZString *)((long)pvVar6 + 0x20));
            operator_delete(pvVar6);
            pvVar6 = pvVar5;
          }
          pvVar6 = *(void **)((long)pvVar7 + 0x10);
          Json::Value::~Value((Value *)((long)pvVar7 + 0x30));
          Json::Value::CZString::~CZString((CZString *)((long)pvVar7 + 0x20));
          operator_delete(pvVar7);
          pvVar7 = pvVar6;
        }
        pvVar7 = *(void **)((long)pvVar8 + 0x10);
        Json::Value::~Value((Value *)((long)pvVar8 + 0x30));
        Json::Value::CZString::~CZString((CZString *)((long)pvVar8 + 0x20));
        operator_delete(pvVar8);
        pvVar8 = pvVar7;
      }
      pvVar8 = *(void **)((long)pvVar1 + 0x10);
      Json::Value::~Value((Value *)((long)pvVar1 + 0x30));
      Json::Value::CZString::~CZString((CZString *)((long)pvVar1 + 0x20));
      operator_delete(pvVar1);
      pvVar1 = pvVar8;
    }
    p_Var9 = *(_Rb_tree_node **)(param_1 + 0x10);
    Json::Value::~Value((Value *)(param_1 + 0x30));
    Json::Value::CZString::~CZString((CZString *)(param_1 + 0x20));
    operator_delete(param_1);
    param_1 = p_Var9;
  }
  return;
}

