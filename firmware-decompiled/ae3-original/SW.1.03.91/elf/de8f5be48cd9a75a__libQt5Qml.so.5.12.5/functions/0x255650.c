// 功能：功能未能确认；可见对 QVariant、QJSValue 的调用。
// rea decompile_all
// name: FUN_00255650
// address: 0x255650
// body: available
// range: 0x255650-0x255743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x255674 to 0x1be5ec FUN_001be5ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25568c to 0x1b9960 FUN_001b9960 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2556a8 to 0x1b17c0 <EXTERNAL>::QVariant::~QVariant (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2556c8 to 0x1b6030 QJSValue::~QJSValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2556e8 to 0x25a410 FUN_0025a410 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x255704 to 0x1b2290 <EXTERNAL>::QJsonArray::~QJsonArray (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25571c to 0x1b32f0 <EXTERNAL>::QJsonObject::~QJsonObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x255734 to 0x1b3a80 <EXTERNAL>::QJsonValue::~QJsonValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00255650(long param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 10) {
    FUN_001be5ec(*(undefined8 *)(param_1 + 0x18));
    return;
  }
  if (iVar1 == 0xc) {
    FUN_001b9960(*(undefined8 *)(param_1 + 0x18));
    return;
  }
  if (iVar1 == 0x29 || iVar1 == -1) {
    QVariant::~QVariant(*(QVariant **)(param_1 + 0x18));
    return;
  }
  iVar2 = FUN_001b9f00();
  if (iVar1 == iVar2) {
    QJSValue::~QJSValue(*(QJSValue **)(param_1 + 0x18));
    return;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = FUN_00242998();
  if (iVar1 == iVar2) {
    FUN_0025a410(*(undefined8 *)(param_1 + 0x18));
    return;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0x2f) {
    QJsonArray::~QJsonArray(*(QJsonArray **)(param_1 + 0x18));
    return;
  }
  if (iVar1 == 0x2e) {
    QJsonObject::~QJsonObject(*(QJsonObject **)(param_1 + 0x18));
    return;
  }
  if (iVar1 == 0x2d) {
    QJsonValue::~QJsonValue(*(QJsonValue **)(param_1 + 0x18));
    return;
  }
  return;
}

