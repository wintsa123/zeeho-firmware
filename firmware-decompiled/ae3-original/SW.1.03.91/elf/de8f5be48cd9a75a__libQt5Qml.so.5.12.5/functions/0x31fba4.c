// 功能：功能未能确认；可见对 QUrl::QUrl、QListData::realloc 的调用。
// rea decompile_all
// name: QQmlDirParser::errors
// address: 0x31fba4
// body: available
// range: 0x31fba4-0x31fd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDirParser::errors(QString const&) const */

void QQmlDirParser::errors(QString *param_1)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  QQmlError *this;
  undefined8 *puVar7;
  undefined8 in_x1;
  undefined8 *in_x8;
  long lVar8;
  long lVar9;
  QUrl aQStack_28 [8];
  QQmlError aQStack_20 [8];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QUrl::QUrl(aQStack_28,in_x1,0);
  *in_x8 = &QListData::shared_null;
  iVar1 = *(int *)(*(long *)param_1 + 0xc) - *(int *)(*(long *)param_1 + 8);
  if (QListData::shared_null._4_4_ < iVar1) {
    cVar2 = FUN_001bd1f8();
    if (cVar2 == '\0') {
      QListData::realloc((int)in_x8);
    }
    else {
      uVar3 = FUN_001b99a4();
      uVar4 = QListData::detach((int)in_x8);
      uVar5 = FUN_001b99a4();
      uVar6 = FUN_001b9ac0();
      FUN_0031e8b8(uVar5,uVar6,uVar3);
      cVar2 = FUN_001b88e8(uVar4);
      if (cVar2 == '\0') {
        FUN_0031e864(uVar4);
      }
    }
  }
  for (lVar8 = 0; (int)lVar8 < iVar1; lVar8 = lVar8 + 1) {
    lVar9 = *(long *)(*(long *)param_1 + (*(int *)(*(long *)param_1 + 8) + lVar8) * 8 + 0x10);
    QQmlError::QQmlError(aQStack_20);
    local_18 = *(undefined8 *)(lVar9 + 0x18);
    FUN_001b9930();
    FUN_001d5efc((QQmlError *)&local_10,"$$URI$$");
    QString::replace((QString *)&local_18,local_10,uStack_8,in_x1,1);
    QQmlError::setDescription(aQStack_20,(QString *)&local_18);
    QQmlError::setUrl(aQStack_20,aQStack_28);
    QQmlError::setLine(aQStack_20,*(int *)(lVar9 + 0xc));
    QQmlError::setColumn(aQStack_20,*(int *)(lVar9 + 0x10));
    cVar2 = FUN_001bd1f8(*in_x8);
    if (cVar2 == '\0') {
      QQmlError::QQmlError((QQmlError *)&local_10,aQStack_20);
      puVar7 = (undefined8 *)QListData::append();
      *puVar7 = local_10;
    }
    else {
      this = (QQmlError *)FUN_001ee708();
      if (this != (QQmlError *)0x0) {
        QQmlError::QQmlError(this,aQStack_20);
      }
    }
    FUN_001be5ec((QString *)&local_18);
    QQmlError::~QQmlError(aQStack_20);
  }
  QUrl::~QUrl(aQStack_28);
  return;
}

