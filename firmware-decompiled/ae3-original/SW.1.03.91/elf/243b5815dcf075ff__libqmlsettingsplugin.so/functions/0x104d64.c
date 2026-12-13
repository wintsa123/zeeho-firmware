// 功能：功能未能确认；可见对 QSettings::QSettings、QtSharedPointer::ExternalRefCountData::getAndRef 的调用。
// rea decompile_all
// name: FUN_00104d64
// address: 0x104d64
// body: available
// range: 0x104d64-0x105033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7a86f7f955b5b9079e1126357a537f9c20c3596af80e0f12d0cbf47e3c3850a3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104d64(undefined8 *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  QSettings *this;
  undefined8 uVar5;
  QString *pQVar6;
  QObject *pQVar7;
  undefined8 *local_38;
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  QTextStream *local_10;
  undefined8 uStack_8;
  
  puVar1 = param_1 + 4;
  lVar4 = FUN_001045c4(puVar1);
  if (lVar4 == 0) {
    pQVar7 = (QObject *)*param_1;
    if (*(int *)(param_1[3] + 4) == 0) {
      this = operator_new(0x10);
      QSettings::QSettings(this,pQVar7);
    }
    else {
      this = operator_new(0x10);
      QSettings::QSettings(this,param_1 + 3,1,pQVar7);
    }
    uVar5 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)this);
    local_10 = (QTextStream *)param_1[4];
    param_1[4] = uVar5;
    uStack_8 = param_1[5];
    param_1[5] = this;
    local_20 = 0;
    uStack_18 = 0;
    FUN_00104168((QQmlInfo *)&local_10);
    FUN_00104168((QDebug *)&local_20);
    FUN_001045c4(puVar1);
    iVar3 = QSettings::status();
    if (iVar3 == 0) {
      if (*(int *)(param_1[2] + 4) != 0) {
        pQVar6 = (QString *)FUN_001045c4(puVar1);
        QSettings::beginGroup(pQVar6);
      }
      if (*(char *)((long)param_1 + 0xc) != '\0') {
        FUN_001049f4(*(undefined8 *)(pQVar7 + 0x20));
      }
    }
    else {
      QtQml::qmlWarning(pQVar7);
      FUN_00105a00((QQmlInfo *)&local_10,"Failed to initialize QSettings instance. Status code is: "
                  );
      FUN_001045c4(puVar1);
      iVar3 = QSettings::status();
      QTextStream::operator<<(local_10,iVar3);
      FUN_001059cc((QQmlInfo *)&local_10);
      QQmlInfo::~QQmlInfo((QQmlInfo *)&local_10);
      FUN_001045c4(puVar1);
      iVar3 = QSettings::status();
      if (iVar3 == 1) {
        local_38 = &QArrayData::shared_null;
        QCoreApplication::organizationName();
        iVar3 = *(int *)(local_10 + 4);
        FUN_00105970((QQmlInfo *)&local_10);
        if (iVar3 == 0) {
          local_10 = (QTextStream *)QString::fromLatin1_helper("organizationName",0x10);
          FUN_00105e30(&local_38,(QQmlInfo *)&local_10);
          FUN_00105970((QQmlInfo *)&local_10);
        }
        QCoreApplication::organizationDomain();
        iVar3 = *(int *)(local_10 + 4);
        FUN_00105970((QQmlInfo *)&local_10);
        if (iVar3 == 0) {
          local_10 = (QTextStream *)QString::fromLatin1_helper("organizationDomain",0x12);
          FUN_00105e30(&local_38,(QQmlInfo *)&local_10);
          FUN_00105970((QQmlInfo *)&local_10);
        }
        QCoreApplication::applicationName();
        iVar3 = *(int *)(local_10 + 4);
        FUN_00105970((QQmlInfo *)&local_10);
        if (iVar3 == 0) {
          local_10 = (QTextStream *)QString::fromLatin1_helper("applicationName",0xf);
          FUN_00105e30(&local_38,(QQmlInfo *)&local_10);
          FUN_00105970((QQmlInfo *)&local_10);
        }
        if (*(int *)((long)local_38 + 4) != 0) {
          QtQml::qmlWarning(pQVar7);
          FUN_00105a00((QQmlInfo *)&local_10,
                       "The following application identifiers have not been set: ");
          FUN_001059b4(aQStack_30,(QQmlInfo *)&local_10);
          FUN_001059b4((QDebug *)&local_20,aQStack_30);
          FUN_00105ee4(aQStack_28,(QDebug *)&local_20,"QVector",&local_38);
          QDebug::~QDebug((QDebug *)&local_20);
          QDebug::~QDebug(aQStack_28);
          QDebug::~QDebug(aQStack_30);
          QQmlInfo::~QQmlInfo((QQmlInfo *)&local_10);
        }
        cVar2 = FUN_001040e8(local_38);
        if (cVar2 == '\0') {
          FUN_0010460c(local_38);
        }
      }
    }
  }
  FUN_001045c4(puVar1);
  return;
}

