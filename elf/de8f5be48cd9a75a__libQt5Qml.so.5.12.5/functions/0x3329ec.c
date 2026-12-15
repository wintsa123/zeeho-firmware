// 功能：功能未能确认；可见对 QQmlProperty::isValid、QtQml::qmlWarning 的调用。
// rea decompile_all
// name: FUN_003329ec
// address: 0x3329ec
// body: available
// range: 0x3329ec-0x332b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003329ec(long param_1,QtQml *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_18 [8];
  QQmlInfo aQStack_10 [16];
  
  lVar1 = param_1 + 0x78;
  lVar2 = FUN_001c2f98(lVar1);
  if ((lVar2 != 0) && ((*(char *)(param_1 + 0x70) != '\0' || (*(char *)(param_1 + 0x71) != '\0'))))
  {
    auVar5 = QQmlProperty::isValid((QQmlProperty *)(param_1 + 0xa8));
    if ((auVar5._0_8_ & 0xff) == 0) {
      QtQml::qmlWarning(param_2,auVar5._8_8_);
      FUN_001b8980(aQStack_10,"Property \'");
      uVar3 = FUN_002d188c(aQStack_10,param_1 + 0x88);
      FUN_001b8980(uVar3,"\' does not exist on ");
      auVar5 = FUN_001c2f98(lVar1);
      QQmlMetaType::prettyTypeName(auVar5._0_8_,auVar5._8_8_);
      uVar3 = FUN_002d188c(uVar3,auStack_18);
      pcVar4 = ".";
    }
    else {
      auVar5 = QQmlProperty::isWritable((QQmlProperty *)(param_1 + 0xa8));
      if ((auVar5._0_8_ & 0xff) != 0) {
        return;
      }
      QtQml::qmlWarning(param_2,auVar5._8_8_);
      FUN_001b8980(aQStack_10,"Property \'");
      uVar3 = FUN_002d188c(aQStack_10,param_1 + 0x88);
      FUN_001b8980(uVar3,"\' on ");
      auVar5 = FUN_001c2f98(lVar1);
      QQmlMetaType::prettyTypeName(auVar5._0_8_,auVar5._8_8_);
      uVar3 = FUN_002d188c(uVar3,auStack_18);
      pcVar4 = " is read-only.";
    }
    FUN_001b8980(uVar3,pcVar4);
    FUN_001be5ec(auStack_18);
    QQmlInfo::~QQmlInfo(aQStack_10);
  }
  return;
}

