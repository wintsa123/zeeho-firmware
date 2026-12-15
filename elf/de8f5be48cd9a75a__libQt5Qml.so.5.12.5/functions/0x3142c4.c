// 功能：QQmlApplicationEnginePrivate：加载 Translations。
// rea decompile_all
// name: QQmlApplicationEnginePrivate::loadTranslations
// address: 0x3142c4
// body: available
// range: 0x3142c4-0x3144f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlApplicationEnginePrivate::loadTranslations(QUrl const&) */

void __thiscall
QQmlApplicationEnginePrivate::loadTranslations(QQmlApplicationEnginePrivate *this,QUrl *param_1)

{
  bool bVar1;
  char cVar2;
  QTranslator *this_00;
  QUrl *extraout_x1;
  QFileInfo aQStack_90 [8];
  QTranslator *local_88;
  QLocale aQStack_80 [8];
  QString aQStack_78 [8];
  QString aQStack_70 [8];
  QString aQStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined8 *puStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QUrl::scheme();
  FUN_001d5efc(&local_20,"file");
  cVar2 = QString::operator==((QString *)&local_40,local_20,uStack_18);
  if (cVar2 == '\0') {
    QUrl::scheme();
    FUN_001d5efc(&local_10,&DAT_0038897a);
    cVar2 = QString::operator==((QString *)&local_30,local_10,uStack_8);
    bVar1 = cVar2 == '\0';
    FUN_001be5ec((QString *)&local_30);
  }
  else {
    bVar1 = false;
  }
  FUN_001be5ec((QString *)&local_40);
  if (!bVar1) {
    QQmlFile::urlToLocalFileOrQrc((QQmlFile *)param_1,extraout_x1);
    QFileInfo::QFileInfo(aQStack_90,(QString *)&local_10);
    FUN_001be5ec((QString *)&local_10);
    this_00 = operator_new(0x10);
    QTranslator::QTranslator(this_00,(QObject *)0x0);
    local_88 = this_00;
    QLocale::QLocale(aQStack_80);
    FUN_001d5efc(&local_50,&DAT_0039920c);
    FUN_00259bfc(aQStack_78,local_50,uStack_48);
    FUN_001d5efc((QString *)&local_40,"_");
    FUN_00259bfc(aQStack_70,local_40,uStack_38);
    QFileInfo::path();
    FUN_001d5efc(&local_20,"/i18n");
    local_30 = auStack_60;
    puStack_28 = &local_20;
    FUN_0020b594(aQStack_68,&local_30);
    FUN_001d5efc((QString *)&local_10,&DAT_0039a13f);
    FUN_00259bfc(auStack_58,local_10,uStack_8);
    cVar2 = QTranslator::load((QLocale *)this_00,(QString *)aQStack_80,aQStack_78,aQStack_70,
                              aQStack_68);
    FUN_001be5ec(auStack_58);
    FUN_001be5ec(aQStack_68);
    FUN_001be5ec(auStack_60);
    FUN_001be5ec(aQStack_70);
    FUN_001be5ec(aQStack_78);
    QLocale::~QLocale(aQStack_80);
    if (cVar2 == '\0') {
      if (local_88 != (QTranslator *)0x0) {
        (**(code **)(*(long *)local_88 + 0x20))();
      }
    }
    else {
      QCoreApplication::installTranslator(local_88);
      FUN_00314d58(this + 0x220,&local_88);
    }
    QFileInfo::~QFileInfo(aQStack_90);
  }
  return;
}

