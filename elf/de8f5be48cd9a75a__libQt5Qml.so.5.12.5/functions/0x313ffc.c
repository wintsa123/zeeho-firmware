// 功能：功能未能确认；可见对 QObject::connectImpl、Connection 的调用。
// rea decompile_all
// name: QQmlApplicationEnginePrivate::init
// address: 0x313ffc
// body: available
// range: 0x313ffc-0x31425b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlApplicationEnginePrivate::init() */

void __thiscall QQmlApplicationEnginePrivate::init(QQmlApplicationEnginePrivate *this)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  QTranslator *this_00;
  QQmlFileSelector *this_01;
  QQmlEngine *pQVar4;
  QTranslator *local_80;
  QLocale aQStack_78 [8];
  QString aQStack_70 [8];
  QString aQStack_68 [8];
  QString aQStack_60 [8];
  undefined1 auStack_58 [8];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 uStack_8;
  
  pcVar1 = QCoreApplication::self;
  pQVar4 = *(QQmlEngine **)(this + 8);
  local_10 = QQmlEngine::quit;
  uStack_8 = 0;
  puVar3 = operator_new(0x18);
  *(undefined1 **)(puVar3 + 2) = &LAB_00314c28;
  *puVar3 = 1;
  *(code **)(puVar3 + 4) = QCoreApplication::quit;
  QObject::connectImpl
            ((Connection *)&local_20,pQVar4,&local_10,pcVar1,0,puVar3,2,0,
             &QQmlEngine::staticMetaObject);
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  pcVar1 = QCoreApplication::self;
  local_20 = QQmlEngine::exit;
  uStack_18 = 0;
  puVar3 = operator_new(0x18);
  *(undefined1 **)(puVar3 + 2) = &LAB_00314c4c;
  *puVar3 = 1;
  *(code **)(puVar3 + 4) = QCoreApplication::exit;
  QObject::connectImpl
            ((Connection *)&local_30,pQVar4,(Connection *)&local_20,pcVar1,0,puVar3,2,&DAT_0039a134,
             &QQmlEngine::staticMetaObject);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  this_00 = operator_new(0x10);
  QTranslator::QTranslator(this_00,(QObject *)0x0);
  local_80 = this_00;
  QLocale::QLocale(aQStack_78);
  FUN_001d5efc(&local_50,&DAT_0039a13c);
  FUN_00259bfc(aQStack_68,local_50,uStack_48);
  FUN_001d5efc(&local_40,"_");
  FUN_00259bfc(aQStack_60,local_40,uStack_38);
  QLibraryInfo::location(aQStack_70,0xb);
  FUN_001d5efc((Connection *)&local_30,&DAT_0039a13f);
  FUN_00259bfc(auStack_58,local_30,uStack_28);
  cVar2 = QTranslator::load((QLocale *)this_00,(QString *)aQStack_78,aQStack_68,aQStack_60,
                            aQStack_70);
  FUN_001be5ec(auStack_58);
  FUN_001be5ec(aQStack_70);
  FUN_001be5ec(aQStack_60);
  FUN_001be5ec(aQStack_68);
  QLocale::~QLocale(aQStack_78);
  if (cVar2 != '\0') {
    QCoreApplication::installTranslator(local_80);
  }
  FUN_00314d58(this + 0x220,&local_80);
  this_01 = operator_new(0x10);
  QQmlFileSelector::QQmlFileSelector(this_01,pQVar4,(QObject *)pQVar4);
  pcVar1 = QCoreApplication::self;
  ::QVariant::QVariant((QVariant *)&local_30,true);
  QObject::setProperty(pcVar1,(QVariant *)"__qml_using_qqmlapplicationengine");
  ::QVariant::~QVariant((QVariant *)&local_30);
  return;
}

