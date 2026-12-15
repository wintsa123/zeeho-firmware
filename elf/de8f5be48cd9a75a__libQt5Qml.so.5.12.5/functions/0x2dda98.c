// 功能：QQmlMetaType：注册 CompositeSingletonType。
// rea decompile_all
// name: QQmlMetaType::registerCompositeSingletonType
// address: 0x2dda98
// body: available
// range: 0x2dda98-0x2ddbc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaType::registerCompositeSingletonType(QQmlPrivate::RegisterCompositeSingletonType const&)
    */

void __thiscall
QQmlMetaType::registerCompositeSingletonType
          (QQmlMetaType *this,RegisterCompositeSingletonType *param_1)

{
  QQmlMetaTypeData *pQVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  QQmlMetaTypeData *pQVar5;
  QUrl *extraout_x1;
  char *pcVar6;
  QQmlType *in_x8;
  undefined1 auStack_28 [8];
  QString aQStack_20 [8];
  undefined8 local_18;
  QUrl aQStack_10 [8];
  undefined8 local_8;
  
  uVar4 = FUN_002d7a54();
  FUN_002a403c(auStack_28,uVar4);
  pQVar5 = (QQmlMetaTypeData *)FUN_002d7458();
  FUN_001be5a8(aQStack_20,*(undefined8 *)(this + 0x18),0xffffffff);
  pcVar6 = *(char **)(this + 8);
  cVar2 = *pcVar6;
  if (cVar2 == '\0') {
    pcVar6 = (char *)0x0;
  }
  cVar3 = FUN_002db448(4,pQVar5,pcVar6,aQStack_20,0xffffffff);
  if (cVar3 == '\0') {
    QQmlType::QQmlType(in_x8);
  }
  else {
    QQmlType::QQmlType((QQmlType *)&local_18,pQVar5,aQStack_20,
                       (RegisterCompositeSingletonType *)this);
    FUN_002dd6ec(local_18,pQVar5);
    pQVar1 = pQVar5 + 0x28;
    if (cVar2 == '\0') {
      pQVar1 = pQVar5 + 0x20;
    }
    QQmlTypeLoader::normalize((QQmlTypeLoader *)this,extraout_x1);
    local_8 = local_18;
    FUN_002e1fa4(pQVar1,aQStack_10);
    QUrl::~QUrl(aQStack_10);
    QQmlType::QQmlType(in_x8,(QQmlType *)&local_18);
    QQmlType::~QQmlType((QQmlType *)&local_18);
  }
  FUN_001be5ec(aQStack_20);
  FUN_002a4078(auStack_28);
  return;
}

