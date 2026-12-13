// 功能：QEglFSIntegration：创建 PlatformOpenGLContext。
// rea decompile_all
// name: QEglFSIntegration::createPlatformOpenGLContext
// address: 0x12df48
// body: available
// range: 0x12df48-0x12e16b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSIntegration::createPlatformOpenGLContext(QOpenGLContext*) const */

QEglFSContext * __thiscall
QEglFSIntegration::createPlatformOpenGLContext(QEglFSIntegration *this,QOpenGLContext *param_1)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  QPlatformOpenGLContext *pQVar7;
  long *plVar8;
  QEglFSContext *this_00;
  void *pvVar9;
  code *pcVar10;
  QSurfaceFormat aQStack_48 [8];
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  void *pvStack_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar6 = QOpenGLContext::screen();
  if (lVar6 == 0) {
    pvVar9 = *(void **)(this + 0x18);
  }
  else {
    QOpenGLContext::screen();
    lVar6 = QScreen::handle();
    pvVar9 = *(void **)(lVar6 + 0x10);
  }
  pQVar7 = (QPlatformOpenGLContext *)QOpenGLContext::shareHandle();
  QOpenGLContext::nativeHandle();
  plVar8 = (long *)qt_egl_device_integration();
  pcVar10 = *(code **)(*plVar8 + 0x90);
  QOpenGLContext::format();
  (*pcVar10)(aQStack_48,plVar8,(QSurfaceFormat *)&local_10);
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_10);
  cVar4 = QVariant::isNull();
  if (cVar4 == '\0') {
    this_00 = operator_new(0x80);
    QEglFSContext::QEglFSContext
              (this_00,aQStack_48,pQVar7,pvVar9,(void **)0x0,(QVariant *)&local_40);
  }
  else {
    local_20 = QEglFSDeviceIntegration::chooseConfig(pvVar9,aQStack_48);
    local_10 = 0;
    local_8 = 0x80000000;
    this_00 = operator_new(0x80);
    QEglFSContext::QEglFSContext
              (this_00,aQStack_48,pQVar7,pvVar9,(void **)&local_20,(QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
  }
  local_30 = FUN_001a5078(this_00);
  pvStack_28 = pvVar9;
  if (DAT_001ebdf8 == 0) {
    QMetaObject::normalizedType("QEGLNativeContext");
    iVar5 = QMetaType::registerNormalizedType
                      ((QSurfaceFormat *)&local_10,&DAT_0012e99c,&LAB_0012e9a0,0x10,0x103,0);
    FUN_0012c198((QSurfaceFormat *)&local_10);
    DAT_001ebdf8 = iVar5;
  }
  QVariant::QVariant((QVariant *)&local_20,DAT_001ebdf8,&local_30,0);
  uVar2 = local_38;
  local_10 = local_40;
  bVar3 = local_38._3_1_;
  bVar1 = local_38._3_1_ >> 6;
  local_40 = local_20;
  local_38 = local_18;
  local_20 = local_10;
  local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) | (bVar1 & 1) << 6 | bVar3 & 0x80,
                     (int3)(uVar2 & 0x3fffffff));
  local_18 = local_8;
  QVariant::~QVariant((QVariant *)&local_20);
  QOpenGLContext::setNativeHandle((QVariant *)param_1);
  QSurfaceFormat::~QSurfaceFormat(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_40);
  return this_00;
}

