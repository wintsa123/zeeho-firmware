// 功能：功能未能确认；可见对 QQmlType、QV4::Value::toQStringNoThrow 的调用。
// rea decompile_all
// name: QQmlTypeNameCache::query
// address: 0x2ff11c
// body: available
// range: 0x2ff11c-0x2ff313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeNameCache::query(QV4::String const*, QQmlImportRef const*) const */

void QQmlTypeNameCache::query(String *param_1,QQmlImportRef *param_2)

{
  char cVar1;
  long lVar2;
  long in_x2;
  long lVar3;
  QQmlType *this;
  long local_58;
  undefined8 local_50;
  undefined8 *puStack_48;
  long local_40;
  undefined8 *puStack_38;
  QQmlType aQStack_30 [24];
  QQmlType *local_18;
  undefined8 **local_10;
  
  lVar3 = *(long *)(param_1 + 0x40);
  lVar2 = FUN_002ffae8(lVar3);
  if ((lVar2 == 0) || (lVar3 + 8 == lVar2)) {
LAB_002ff1a4:
    this = aQStack_30;
    FUN_002fe8a4(this,in_x2,param_2);
    cVar1 = FUN_002ff578(this);
    if (cVar1 == '\0') {
      FUN_002fe740((QQmlType *)&local_18,in_x2 + 0x10,param_2);
      FUN_002ff5a0(this,(QQmlType *)&local_18);
      QQmlType::~QQmlType((QQmlType *)&local_18);
    }
    cVar1 = FUN_002ff578(this);
    if (cVar1 == '\0') {
      local_50 = CONCAT71(local_50._1_7_,0x2e);
      local_40 = in_x2 + 0x40;
      puStack_38 = &local_50;
      QV4::Value::toQStringNoThrow();
      local_18 = (QQmlType *)&local_40;
      local_10 = &puStack_48;
      FUN_002ef8a4(&local_58,&local_18);
      FUN_001be5ec(&puStack_48);
      local_50 = 0;
      puStack_48 = &QListData::shared_null;
      QQmlType::QQmlType((QQmlType *)&local_40);
      local_18 = (QQmlType *)(local_58 + *(long *)(local_58 + 0x10));
      local_10 = (undefined8 **)(ulong)*(uint *)(local_58 + 4);
      cVar1 = QQmlImports::resolveType
                        ((QQmlImports *)(param_1 + 0x80),&local_18,(QQmlType *)&local_40,0,0,
                         &local_50,&puStack_48,0xff,0);
      if (cVar1 != '\0') {
        FUN_002ff518();
        QQmlType::~QQmlType((QQmlType *)&local_40);
        FUN_002094b4(&puStack_48);
        FUN_001be5ec(&local_58);
        goto LAB_002ff2d0;
      }
      QQmlType::~QQmlType((QQmlType *)&local_40);
      FUN_002094b4(&puStack_48);
      FUN_001be5ec(&local_58);
    }
  }
  else {
    this = (QQmlType *)&local_18;
    FUN_002fe680(this,lVar2 + 0x20,param_2);
    cVar1 = FUN_002ff578(this);
    if (cVar1 == '\0') {
      QQmlType::~QQmlType(this);
      goto LAB_002ff1a4;
    }
  }
  FUN_002ff544();
LAB_002ff2d0:
  QQmlType::~QQmlType(this);
  return;
}

