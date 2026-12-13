// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QScreen::name 的调用。
// rea decompile_all
// name: operator<<
// address: 0x225d0c
// body: available
// range: 0x225d0c-0x225fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QScreen const*) */

long * operator<<(long *param_1,undefined1 param_2 [16],undefined8 param_3,long *param_4,
                 QScreen *param_5)

{
  int iVar1;
  undefined8 *puVar2;
  QChar *pQVar3;
  QScreen *pQVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  QDebugStateSaver aQStack_18 [8];
  long local_10;
  long local_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_18,(QDebug *)param_4);
  *(undefined1 *)(*param_4 + 0x20) = 0;
  puVar2 = (undefined8 *)FUN_001f37f0(param_4,"QScreen(");
  QTextStream::operator<<((QTextStream *)*puVar2,param_5);
  FUN_001f3370(puVar2);
  if (param_5 != (QScreen *)0x0) {
    pQVar3 = (QChar *)FUN_001f37f0(param_4,", name=");
    QScreen::name();
    QDebug::putString(pQVar3,local_8 + *(long *)(local_8 + 0x10));
    FUN_001f3370(pQVar3);
    FUN_001f37ac((QDebug *)&local_8);
    if ((1 < *(int *)(*param_4 + 0x28)) && (2 < *(uint *)(*param_4 + 0x48) >> 0x1d)) {
      pQVar4 = (QScreen *)QGuiApplication::primaryScreen();
      if (param_5 == pQVar4) {
        FUN_001f37f0(param_4,", primary");
      }
      FUN_001f37f0(param_4,", geometry=");
      auVar8 = QScreen::geometry(param_5);
      FUN_00225738(param_4,auVar8._0_8_,auVar8._8_8_);
      FUN_001f37f0(param_4,", available=");
      auVar8 = QScreen::availableGeometry(param_5);
      FUN_00225738(param_4,auVar8._0_8_,auVar8._8_8_);
      uVar5 = FUN_001f37f0(param_4,", logical DPI=");
      QScreen::logicalDotsPerInchX(param_5);
      uVar5 = FUN_0021c288(uVar5);
      uVar5 = FUN_001f33a4(uVar5,0x2c);
      QScreen::logicalDotsPerInchY();
      uVar5 = FUN_0021c288(uVar5);
      uVar5 = FUN_001f37f0(uVar5,", physical DPI=");
      QScreen::physicalDotsPerInchX(param_5);
      uVar5 = FUN_0021c288(uVar5);
      uVar5 = FUN_001f33a4(uVar5,0x2c);
      QScreen::physicalDotsPerInchY();
      uVar5 = FUN_0021c288(uVar5);
      uVar5 = FUN_001f37f0(uVar5,", devicePixelRatio=");
      QScreen::devicePixelRatio(param_5);
      uVar5 = FUN_0021c288(uVar5);
      plVar6 = (long *)FUN_001f37f0(uVar5,", orientation=");
      local_10 = *plVar6;
      *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + 1;
      iVar1 = QScreen::orientation(param_5);
      qt_QMetaEnum_debugOperator
                ((QDebug *)&local_10,iVar1,(QMetaObject *)&QObject::staticQtMetaObject,
                 "ScreenOrientation");
      uVar5 = FUN_001f37f0((QDebug *)&local_8,", physical size=");
      QScreen::physicalSize(param_5);
      uVar5 = FUN_0021c288(uVar5);
      uVar5 = FUN_001f33a4(uVar5,0x78);
      QScreen::physicalSize(param_5);
      uVar5 = FUN_0021c288(param_3,uVar5);
      FUN_001f37f0(uVar5,&DAT_0042566e);
      QDebug::~QDebug((QDebug *)&local_8);
      QDebug::~QDebug((QDebug *)&local_10);
    }
  }
  FUN_001f33a4(param_4,0x29);
  lVar7 = *param_4;
  iVar1 = *(int *)(lVar7 + 0x18);
  *param_1 = lVar7;
  *(int *)(lVar7 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_18);
  return param_1;
}

