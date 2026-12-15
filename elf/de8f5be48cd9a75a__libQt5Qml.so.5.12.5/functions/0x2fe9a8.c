// 功能：功能未能确认；可见对 QQmlType、QV4::Value::toQStringNoThrow 的调用。
// rea decompile_all
// name: QQmlTypeNameCache::query
// address: 0x2fe9a8
// body: available
// range: 0x2fe9a8-0x2feb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeNameCache::query(QV4::String const*, QQmlImport::RecursionRestriction) const */

undefined8
QQmlTypeNameCache::query(undefined8 param_1_00,long param_1,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  long local_50 [2];
  undefined8 *puStack_40;
  QQmlType aQStack_38 [8];
  QQmlType aQStack_30 [24];
  long local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  
  FUN_002fe680(aQStack_30,param_1 + 0x10);
  cVar1 = FUN_002ff578(aQStack_30);
  if (cVar1 == '\0') {
    FUN_002fe8a4((QQmlType *)&local_18,param_1 + 0x48,param_3);
    FUN_002ff5a0(aQStack_30,(QQmlType *)&local_18);
    QQmlType::~QQmlType((QQmlType *)&local_18);
  }
  cVar1 = FUN_002ff578(aQStack_30);
  if (cVar1 == '\0') {
    FUN_002fe740((QQmlType *)&local_18,param_1 + 0x50,param_3);
    FUN_002ff5a0(aQStack_30,(QQmlType *)&local_18);
    QQmlType::~QQmlType((QQmlType *)&local_18);
  }
  cVar1 = FUN_002ff578(aQStack_30);
  if (cVar1 == '\0') {
    QV4::Value::toQStringNoThrow();
    local_50[1] = 0;
    puStack_40 = &QListData::shared_null;
    QQmlType::QQmlType(aQStack_38);
    local_18 = local_50[0] + *(long *)(local_50[0] + 0x10);
    local_10 = *(undefined4 *)(local_50[0] + 4);
    uStack_c = 0;
    cVar1 = QQmlImports::resolveType
                      ((QQmlImports *)(param_1 + 0x80),&local_18,aQStack_38,0,0,local_50 + 1,
                       &puStack_40,0xff,param_4);
    if (cVar1 != '\0') {
      FUN_002ff518(param_1_00,aQStack_38);
      QQmlType::~QQmlType(aQStack_38);
      FUN_002094b4(&puStack_40);
      FUN_001be5ec(local_50);
      goto LAB_002feafc;
    }
    QQmlType::~QQmlType(aQStack_38);
    FUN_002094b4(&puStack_40);
    FUN_001be5ec(local_50);
  }
  FUN_002ff544(param_1_00,aQStack_30);
LAB_002feafc:
  QQmlType::~QQmlType(aQStack_30);
  return param_1_00;
}

