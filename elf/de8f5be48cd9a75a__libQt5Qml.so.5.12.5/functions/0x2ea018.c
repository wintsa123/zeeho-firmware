// 功能：功能未能确认；可见对 QMutex::lock、QUrl::QUrl 的调用。
// rea decompile_all
// name: QQmlTypeLoader::qmldirContent
// address: 0x2ea018
// body: available
// range: 0x2ea018-0x2ea27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeLoader::qmldirContent(QString const&) */

void QQmlTypeLoader::qmldirContent(QString *param_1)

{
  QString *pQVar1;
  int iVar2;
  undefined8 *puVar3;
  char cVar4;
  long lVar5;
  QQmlDirParser *pQVar6;
  QString *in_x1;
  QUrl *extraout_x1;
  char *pcVar7;
  QString *local_58;
  undefined8 *local_50;
  QQmlFile aQStack_48 [8];
  QQmlDirParser *local_40;
  QQmlError aQStack_38 [8];
  undefined1 auStack_30 [8];
  QString aQStack_28 [8];
  QFile aQStack_20 [16];
  undefined8 *local_10;
  undefined8 uStack_8;
  
  pQVar1 = param_1 + 0x58;
  local_58 = param_1;
  QMutex::lock();
  local_50 = &QArrayData::shared_null;
  QUrl::QUrl((QUrl *)aQStack_48);
  QUrl::scheme();
  iVar2 = *(int *)((long)local_10 + 4);
  FUN_001be5ec(&local_10);
  if (iVar2 < 2) {
    QString::operator=((QString *)&local_50,in_x1);
LAB_002ea0a0:
    lVar5 = FUN_002f0a04(pQVar1,(QString *)&local_50);
    if (lVar5 == 0) {
      pQVar6 = operator_new(0x50);
      FUN_002e443c();
      local_40 = pQVar6;
      QFile::QFile(aQStack_20,(QString *)&local_50);
      cVar4 = FUN_002bffb0((QString *)&local_50,0xffffffff);
      if (cVar4 == '\0') {
        QQmlError::QQmlError(aQStack_38);
        pcVar7 = "cannot load module \"$$URI$$\": File name case mismatch for \"%1\"";
LAB_002ea100:
        FUN_001d5efc(&local_10,pcVar7);
        FUN_00259bfc(auStack_30,local_10,uStack_8);
        QString::arg(aQStack_28,auStack_30,(QString *)&local_50,0,0x20);
        QQmlError::setDescription(aQStack_38,aQStack_28);
        FUN_001be5ec(aQStack_28);
        FUN_001be5ec(auStack_30);
        QQmlDirParser::setError(local_40,aQStack_38);
        QQmlError::~QQmlError(aQStack_38);
      }
      else {
        cVar4 = QFile::open(aQStack_20,1);
        if (cVar4 == '\0') {
          QQmlError::QQmlError(aQStack_38);
          pcVar7 = "module \"$$URI$$\" definition \"%1\" not readable";
          goto LAB_002ea100;
        }
        QIODevice::readAll();
        pQVar6 = local_40;
        FUN_00259b78(&local_10,aQStack_28);
        FUN_002e44b8(pQVar6,(QString *)&local_50,&local_10);
        FUN_001be5ec(&local_10);
        FUN_001b9960(aQStack_28);
      }
      FUN_002f0c7c(pQVar1,(QString *)&local_50,&local_40);
      FUN_002ee23c();
      QFile::~QFile(aQStack_20);
      goto LAB_002ea1bc;
    }
  }
  else {
    QQmlFile::urlToLocalFileOrQrc(aQStack_48,extraout_x1);
    puVar3 = local_50;
    local_50 = local_10;
    local_10 = puVar3;
    FUN_001be5ec(&local_10);
    if (*(int *)((long)local_50 + 4) != 0) goto LAB_002ea0a0;
    lVar5 = FUN_002f0a04(pQVar1);
    if (lVar5 == 0) {
      FUN_002e443c();
      goto LAB_002ea1bc;
    }
  }
  FUN_002ee23c();
LAB_002ea1bc:
  QUrl::~QUrl((QUrl *)aQStack_48);
  FUN_001be5ec((QString *)&local_50);
  FUN_002e3c50(&local_58);
  return;
}

