// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: QQmlMetaType::qmlTypeNames
// address: 0x2d8ab4
// body: available
// range: 0x2d8ab4-0x2d8c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaType::qmlTypeNames() */

void __thiscall QQmlMetaType::qmlTypeNames(QQmlMetaType *this)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *in_x8;
  undefined1 auStack_20 [8];
  long local_18;
  QQmlType aQStack_10 [8];
  undefined1 auStack_8 [8];
  
  uVar4 = FUN_002d7a54();
  FUN_002a403c(auStack_20,uVar4);
  lVar5 = FUN_002d7458();
  iVar2 = QListData::shared_null._4_4_;
  iVar1 = *(int *)(*(long *)(lVar5 + 0x18) + 0x14);
  *in_x8 = &QListData::shared_null;
  if (iVar2 < iVar1) {
    cVar3 = FUN_001bd1f8();
    if (cVar3 == '\0') {
      QListData::realloc((int)in_x8);
    }
    else {
      uVar4 = FUN_001b99a4();
      uVar6 = QListData::detach((int)in_x8);
      uVar7 = FUN_001b99a4();
      uVar8 = FUN_001b9ac0();
      FUN_002d7694(uVar7,uVar8,uVar4);
      cVar3 = FUN_001b88e8(uVar6);
      if (cVar3 == '\0') {
        FUN_002d75bc(uVar6);
      }
    }
  }
  local_18 = QHashData::firstNode(*(QHashData **)(lVar5 + 0x18));
  while( true ) {
    if (local_18 == *(long *)(lVar5 + 0x18)) break;
    QQmlType::QQmlType(aQStack_10,*(QQmlTypePrivate **)(local_18 + 0x20));
    QQmlType::qmlTypeName();
    FUN_001cc110();
    FUN_001be5ec(auStack_8);
    FUN_002df390(&local_18);
    QQmlType::~QQmlType(aQStack_10);
  }
  FUN_002a4078(auStack_20);
  return;
}

