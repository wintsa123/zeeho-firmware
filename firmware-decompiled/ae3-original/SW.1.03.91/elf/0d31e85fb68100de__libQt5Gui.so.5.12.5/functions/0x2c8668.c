// 功能：功能未能确认；可见对 QMetaObject::cast、QFileInfo::QFileInfo 的调用。
// rea decompile_all
// name: QTextDocumentWriter::write
// address: 0x2c8668
// body: available
// range: 0x2c8668-0x2c8893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentWriter::write(QTextDocument const*) */

undefined1 __thiscall QTextDocumentWriter::write(QTextDocumentWriter *this,QTextDocument *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  QByteArray *pQVar4;
  long *plVar5;
  undefined1 uVar6;
  undefined8 *local_48;
  QString aQStack_40 [8];
  QFileInfo aQStack_38 [8];
  undefined8 *local_30;
  QString aQStack_28 [8];
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  local_48 = &QArrayData::shared_null;
  pQVar4 = *(QByteArray **)this;
  if (*(long *)(pQVar4 + 8) == 0) {
LAB_002c8748:
    pQVar4 = *(QByteArray **)this;
    if (*(int *)(*(long *)pQVar4 + 4) != 0) goto LAB_002c8758;
    local_30 = local_48;
    FUN_001f36c8();
  }
  else {
    if (*(int *)(*(long *)pQVar4 + 4) == 0) {
      plVar5 = (long *)QMetaObject::cast((QObject *)&QFile::staticMetaObject);
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 0xe0))(aQStack_40);
        QFileInfo::QFileInfo(aQStack_38,aQStack_40);
        QFileInfo::suffix();
        QString::toLower_helper((QString *)&local_30);
        QString::toLatin1_helper_inplace(aQStack_28);
        puVar1 = local_48;
        local_48 = local_20;
        local_20 = puVar1;
        FUN_002016dc(&local_20);
        FUN_001f37ac(aQStack_28);
        FUN_001f37ac((QString *)&local_30);
        QFileInfo::~QFileInfo(aQStack_38);
        FUN_001f37ac(aQStack_40);
      }
      goto LAB_002c8748;
    }
LAB_002c8758:
    QByteArray::toLower_helper(pQVar4);
  }
  iVar3 = qstrcmp((QByteArray *)&local_30,"txt");
  if ((iVar3 == 0) || (iVar3 = qstrcmp((QByteArray *)&local_30,"plaintext"), iVar3 == 0)) {
    cVar2 = QIODevice::isWritable();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(**(long **)(*(long *)this + 8) + 0x68))(*(long **)(*(long *)this + 8),2);
      if (cVar2 == '\0') {
        local_20 = (undefined8 *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning
                  ((char *)&local_20,
                   "QTextDocumentWriter::write: the device can not be opened for writing");
        uVar6 = 0;
        goto LAB_002c881c;
      }
    }
    QTextStream::QTextStream((QTextStream *)&local_20,*(QIODevice **)(*(long *)this + 8));
    QTextStream::setCodec((QTextCodec *)&local_20);
    QTextDocument::toPlainText(param_1);
    QTextStream::operator<<((QTextStream *)&local_20,aQStack_28);
    uVar6 = 1;
    FUN_001f37ac(aQStack_28);
    (**(code **)(**(long **)(*(long *)this + 8) + 0x70))();
    QTextStream::~QTextStream((QTextStream *)&local_20);
  }
  else {
    uVar6 = 0;
  }
LAB_002c881c:
  FUN_002016dc((QString *)&local_30);
  FUN_002016dc(&local_48);
  return uVar6;
}

