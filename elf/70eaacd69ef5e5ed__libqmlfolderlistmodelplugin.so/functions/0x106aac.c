// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_00106aac
// address: 0x106aac
// body: available
// range: 0x106aac-0x106d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106aac(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  undefined8 uVar7;
  QByteArray aQStack_10 [8];
  undefined8 *local_8;
  
  uVar7 = *param_1;
  QMetaObject::normalizedType("QList<FileProperty>");
  QMetaType::registerNormalizedType((Connection *)&local_8,&LAB_00108878,FUN_00108c68,8,7,0);
  FUN_00108634((Connection *)&local_8);
  QMetaObject::normalizedType("QQuickFolderListModel::Status");
  iVar4 = DAT_0011d584;
  if (DAT_0011d584 == 0) {
    pcVar5 = (char *)QMetaObject::className();
    local_8 = &QArrayData::shared_null;
    sVar6 = strlen(pcVar5);
    uVar1 = (int)sVar6 + 8;
    cVar3 = FUN_00108624(&QArrayData::shared_null);
    if ((cVar3 == '\0') && ((int)sVar6 + 9U <= (*(uint *)(local_8 + 1) & 0x7fffffff))) {
      *(byte *)((long)local_8 + 0xb) = *(byte *)((long)local_8 + 0xb) | 0x80;
    }
    else {
      uVar2 = *(uint *)((long)local_8 + 4);
      if (*(uint *)((long)local_8 + 4) < uVar1) {
        uVar2 = uVar1;
      }
      QByteArray::reallocData((Connection *)&local_8,uVar2 + 1);
    }
    pcVar5 = (char *)QByteArray::append((char *)&local_8);
    pcVar5 = (char *)QByteArray::append(pcVar5);
    QByteArray::append(pcVar5);
    iVar4 = QMetaType::registerNormalizedType
                      ((Connection *)&local_8,&DAT_00108578,&LAB_0010857c,4,0x114,
                       &PTR_staticMetaObject_0011c988);
    DAT_0011d584 = iVar4;
    FUN_00108634((Connection *)&local_8);
  }
  if (iVar4 == -1) {
    QMetaType::registerNormalizedType
              (aQStack_10,&DAT_00108578,&LAB_0010857c,4,0x114,&PTR_staticMetaObject_0011c988);
  }
  else {
    QMetaType::registerNormalizedTypedef(aQStack_10,iVar4);
  }
  FUN_00108634(aQStack_10);
  param_1 = param_1 + 3;
  QObject::connect((Connection *)&local_8,param_1,"2directoryChanged(QString,QList<FileProperty>)",
                   uVar7,"1_q_directoryChanged(QString,QList<FileProperty>)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_8);
  QObject::connect((Connection *)&local_8,param_1,
                   "2directoryUpdated(QString,QList<FileProperty>,int,int)",uVar7,
                   "1_q_directoryUpdated(QString,QList<FileProperty>,int,int)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_8);
  QObject::connect((Connection *)&local_8,param_1,"2sortFinished(QList<FileProperty>)",uVar7,
                   "1_q_sortFinished(QList<FileProperty>)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_8);
  QObject::connect((Connection *)&local_8,param_1,"2statusChanged(QQuickFolderListModel::Status)",
                   uVar7,"1_q_statusChanged(QQuickFolderListModel::Status)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_8);
  QObject::connect((Connection *)&local_8,uVar7,"2rowCountChanged()",uVar7,"2countChanged()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_8);
  return;
}

