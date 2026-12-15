// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_0011536c
// address: 0x11536c
// body: available
// range: 0x11536c-0x115613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011536c(long param_1,QString *param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  QDebug *pQVar4;
  long local_48;
  QUrl aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar2 = FUN_00110d98();
  cVar1 = FUN_00110524(lVar2 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = FUN_00110d98();
    uStack_8 = *(undefined8 *)(lVar2 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar3 = FUN_00110344(aQStack_28,"Register QML version for");
    uVar3 = FUN_00110344(uVar3,param_3);
    uVar3 = FUN_00110344(uVar3,"with uri:");
    FUN_00110344(uVar3,param_4);
    QDebug::~QDebug(aQStack_28);
  }
  QByteArray::QByteArray((QByteArray *)&local_20,"Abstract",-1);
  FUN_001119d0(&local_48,(QByteArray *)&local_20,param_3);
  FUN_00111940((QByteArray *)&local_20);
  FUN_001150a8(param_4,param_5,param_6,local_48 + *(long *)(local_48 + 0x10));
  if (*(char *)(param_1 + 0x18) == '\0') {
    pQVar4 = aQStack_38;
    FUN_0010ba24(pQVar4,"Default%1.qml");
    FUN_0010ba24(aQStack_30,param_3);
    QString::arg(aQStack_28,pQVar4,aQStack_30,0,0x20);
    QDir::filePath(param_2);
    QUrl::fromLocalFile((QString *)&local_20);
    FUN_0010ba84((QByteArray *)&local_20);
    FUN_0010ba84(aQStack_28);
    FUN_0010ba84(aQStack_30);
  }
  else {
    FUN_0010ba24(aQStack_30,"qrc:/QtQuick/Dialogs/Default%1.qml");
    FUN_0010ba24(aQStack_28,param_3);
    QString::arg((QByteArray *)&local_20,aQStack_30,aQStack_28,0,0x20);
    QUrl::QUrl(aQStack_40,(QByteArray *)&local_20,0);
    FUN_0010ba84((QByteArray *)&local_20);
    FUN_0010ba84(aQStack_28);
    pQVar4 = aQStack_30;
  }
  FUN_0010ba84(pQVar4);
  lVar2 = FUN_00110d98();
  cVar1 = FUN_00110524(lVar2 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = FUN_00110d98();
    uStack_8 = *(undefined8 *)(lVar2 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar3 = FUN_00110344(aQStack_38,"    registering");
    uVar3 = FUN_00110344(uVar3,param_3);
    uVar3 = FUN_00110344(uVar3,&DAT_001197ba);
    FUN_001102a8(aQStack_30,uVar3);
    operator<<(aQStack_28,aQStack_30,aQStack_40);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
  }
  FUN_00111a50(aQStack_40,param_4,param_5,param_6,param_3);
  QUrl::~QUrl(aQStack_40);
  FUN_00111940(&local_48);
  return;
}

