// 功能：QQmlDataBlob：设置 Error。
// rea decompile_all
// name: QQmlDataBlob::setError
// address: 0x2e6ea4
// body: available
// range: 0x2e6ea4-0x2e710f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDataBlob::setError(QList<QQmlError> const&) */

void __thiscall QQmlDataBlob::setError(QQmlDataBlob *this,QList *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  QChar *pQVar4;
  undefined8 uVar5;
  long local_38;
  undefined8 *local_30;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(long *)(this + 0x20) != *(long *)param_1) {
    FUN_0024fed8(&local_20);
    uVar5 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = local_20;
    local_20 = uVar5;
    FUN_002094b4(&local_20);
  }
  FUN_002ee2c4(this + 0x18,5);
  if (DAT_00403698 == 2) {
    DAT_00403698 = 1;
    cVar1 = qEnvironmentVariableIsEmpty("QML_DUMP_ERRORS");
    if (cVar1 == '\0') {
      qgetenv("QML_DUMP_ERRORS");
      iVar2 = qstrcmp((QByteArray *)&local_20,"0");
      if ((iVar2 != 0) && (iVar2 = qstrcmp((QByteArray *)&local_20,"false"), iVar2 != 0)) {
        DAT_00403698 = 0;
      }
      FUN_001b9960((QByteArray *)&local_20);
    }
  }
  if (DAT_00403698 == 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning();
    *(undefined1 *)(local_30 + 4) = 0;
    uVar5 = FUN_001b8980((QDebug *)&local_30,"Errors for ");
    urlString();
    FUN_001d5f84(uVar5,&local_28);
    FUN_001be5ec(&local_28);
    QDebug::~QDebug((QDebug *)&local_30);
    for (iVar2 = 0; iVar3 = FUN_001c02bc(param_1), iVar2 < iVar3; iVar2 = iVar2 + 1) {
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning();
      *(undefined1 *)(local_38 + 0x20) = 0;
      uVar5 = FUN_001b8980((QDebug *)&local_38,&DAT_0038f36f);
      FUN_001c02cc(param_1,iVar2);
      QQmlError::toString();
      if (local_30 == &QArrayData::shared_null) {
        pQVar4 = (QChar *)0x0;
      }
      else {
        pQVar4 = (QChar *)((long)local_30 + local_30[2]);
      }
      QString::toLocal8Bit_helper(pQVar4,*(int *)((long)local_30 + 4));
      FUN_001b8980(uVar5,local_28 + *(long *)(local_28 + 0x10));
      FUN_001b9960(&local_28);
      FUN_001be5ec((QDebug *)&local_30);
      QDebug::~QDebug((QDebug *)&local_38);
    }
  }
  cancelAllWaitingFor(this);
  if (((byte)this[99] >> 6 & 1) == 0) {
    tryDone(this);
  }
  return;
}

