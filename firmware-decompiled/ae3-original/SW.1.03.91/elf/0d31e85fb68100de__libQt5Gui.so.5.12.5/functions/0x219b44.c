// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、hex 的调用。
// rea decompile_all
// name: operator<<
// address: 0x219b44
// body: available
// range: 0x219b44-0x219dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QTouchEvent::TouchPoint const&) */

undefined8
operator<<(undefined8 param_1,undefined1 param_2 [16],undefined8 param_3,long *param_4,
          TouchPoint *param_5)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  QDebugStateSaver aQStack_18 [8];
  undefined1 local_10 [16];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_18,(QDebug *)param_4);
  *(undefined1 *)(*param_4 + 0x20) = 0;
  puVar2 = (undefined8 *)FUN_001f37f0(param_4,"TouchPoint(");
  hex((QTextStream *)*puVar2);
  uVar1 = QTouchEvent::TouchPoint::id(param_5);
  puVar2 = (undefined8 *)FUN_001f33cc(puVar2,uVar1);
  dec((QTextStream *)*puVar2);
  FUN_001f37f0(puVar2," (");
  local_10._0_8_ = QTouchEvent::TouchPoint::pos(param_5);
  local_10._8_8_ = param_3;
  FUN_002180e4(param_4,local_10);
  FUN_001f37f0(param_4,&DAT_00422744);
  uVar1 = QTouchEvent::TouchPoint::state(param_5);
  QMetaObject::indexOfEnumerator((char *)&QObject::staticQtMetaObject);
  local_10 = QMetaObject::enumerator(0x4ff2e0);
  lVar3 = QMetaEnum::valueToKey((int)local_10);
  if (lVar3 == 0) {
    FUN_001f33cc(param_4,uVar1);
  }
  else {
    FUN_001f37f0(param_4,lVar3);
  }
  uVar4 = FUN_001f37f0(param_4," pressure ");
  QTouchEvent::TouchPoint::pressure(param_5);
  uVar4 = FUN_0021c288(uVar4);
  uVar4 = FUN_001f37f0(uVar4," ellipse (");
  QTouchEvent::TouchPoint::ellipseDiameters(param_5);
  uVar4 = FUN_0021c288(uVar4);
  uVar4 = FUN_001f37f0(uVar4,&DAT_0042276e);
  QTouchEvent::TouchPoint::ellipseDiameters(param_5);
  uVar4 = FUN_0021c288(param_3,uVar4);
  fVar7 = (float)param_3;
  uVar4 = FUN_001f37f0(uVar4," angle ");
  QTouchEvent::TouchPoint::rotation(param_5);
  uVar4 = FUN_0021c288(uVar4);
  FUN_001f37f0(uVar4,") vel (");
  fVar5 = (float)QTouchEvent::TouchPoint::velocity(param_5);
  local_10._0_8_ = (BADTYPE)fVar5;
  dVar8 = (double)fVar7;
  local_10._8_8_ = dVar8;
  FUN_002180e4(param_4,local_10);
  FUN_001f37f0(param_4,") start (");
  local_10._0_8_ = QTouchEvent::TouchPoint::startPos(param_5);
  local_10._8_8_ = dVar8;
  FUN_002180e4(param_4,local_10);
  FUN_001f37f0(param_4,") last (");
  local_10._0_8_ = QTouchEvent::TouchPoint::lastPos(param_5);
  local_10._8_8_ = dVar8;
  FUN_002180e4(param_4,local_10);
  FUN_001f37f0(param_4,") delta (");
  dVar6 = (double)QTouchEvent::TouchPoint::pos(param_5);
  dVar9 = dVar8;
  local_10._0_8_ = QTouchEvent::TouchPoint::lastPos(param_5);
  local_10._8_8_ = dVar8 - dVar9;
  local_10._0_8_ = dVar6 - (double)local_10._0_8_;
  FUN_002180e4(param_4,local_10);
  FUN_001f33a4(param_4,0x29);
  FUN_001f3358(param_1,param_4);
  QDebugStateSaver::~QDebugStateSaver(aQStack_18);
  return param_1;
}

