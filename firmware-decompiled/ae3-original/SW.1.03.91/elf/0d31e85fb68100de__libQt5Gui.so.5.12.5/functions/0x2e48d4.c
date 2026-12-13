// 功能：功能未能确认；可见对 QImage::devicePixelRatio、QWindow::devicePixelRatio 的调用。
// rea decompile_all
// name: QBackingStore::beginPaint
// address: 0x2e48d4
// body: available
// range: 0x2e48d4-0x2e4cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBackingStore::beginPaint(QRegion const&) */

void __thiscall QBackingStore::beginPaint(QBackingStore *this,QRegion *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long *plVar6;
  QImage *pQVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  code *pcVar11;
  double dVar12;
  double dVar13;
  QDebug aQStack_40 [8];
  undefined8 local_38;
  long local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(QImage **)(*(long *)this + 0x10) != (QImage *)0x0) {
    dVar12 = (double)QImage::devicePixelRatio(*(QImage **)(*(long *)this + 0x10));
    dVar13 = (double)QWindow::devicePixelRatio((QWindow *)**(undefined8 **)this);
    if (dVar12 != dVar13) {
      local_20 = size(this);
      resize(this,(QSize *)&local_20);
    }
  }
  plVar6 = (long *)handle(this);
  pcVar11 = *(code **)(*plVar6 + 0x50);
  FUN_002e4e18((QRegion *)&local_20,param_1,**(undefined8 **)this);
  (*pcVar11)(plVar6,(QRegion *)&local_20);
  QRegion::~QRegion((QRegion *)&local_20);
  pQVar7 = (QImage *)(**(code **)(*plVar6 + 0x10))(plVar6);
  if ((QHighDpiScaling::m_active != '\0') &&
     (iVar1 = (**(code **)(*(long *)pQVar7 + 0x10))(), iVar1 == 3)) {
    if ((*(long *)(*(long *)this + 0x10) != 0) &&
       (*(long *)(pQVar7 + 0x18) == *(long *)(*(long *)(*(long *)this + 0x10) + 0x18))) {
      uVar8 = QImage::size(pQVar7);
      uVar9 = QImage::size(*(QImage **)(*(long *)this + 0x10));
      if (((int)uVar8 == (int)uVar9) && ((int)((ulong)uVar8 >> 0x20) == (int)((ulong)uVar9 >> 0x20))
         ) {
        dVar12 = (double)QImage::devicePixelRatio(pQVar7);
        dVar13 = (double)QImage::devicePixelRatio(*(QImage **)(*(long *)this + 0x10));
        if (dVar12 == dVar13) {
          return;
        }
      }
    }
    lVar10 = FUN_0022deac();
    if (*(char *)(lVar10 + 0x10) != '\0') {
      lVar10 = FUN_0022deac();
      uStack_8 = *(undefined8 *)(lVar10 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      plVar6 = (long *)FUN_001f37f0((QDebug *)&local_38,
                                    "QBackingStore::beginPaint new backingstore for");
      local_30 = *plVar6;
      *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
      ::operator<<(aQStack_28,(QDebug *)&local_30,**(undefined8 **)this);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug((QDebug *)&local_30);
      QDebug::~QDebug((QDebug *)&local_38);
    }
    lVar10 = FUN_0022deac();
    if (*(char *)(lVar10 + 0x10) != '\0') {
      lVar10 = FUN_0022deac();
      uStack_8 = *(undefined8 *)(lVar10 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      plVar6 = (long *)FUN_001f37f0(aQStack_40,"  source size");
      local_30 = *plVar6;
      *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
      local_38 = QImage::size(pQVar7);
      ::operator<<(aQStack_28,(QDebug *)&local_30);
      uVar8 = FUN_001f37f0(aQStack_28,&DAT_004349ad);
      QImage::devicePixelRatio(pQVar7);
      FUN_0021c288(uVar8);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug((QDebug *)&local_30);
      QDebug::~QDebug(aQStack_40);
    }
    lVar10 = *(long *)this;
    uVar8 = QImage::bits(pQVar7);
    uVar2 = QImage::width(pQVar7);
    uVar3 = QImage::height(pQVar7);
    uVar4 = QImage::bytesPerLine(pQVar7);
    uVar5 = QImage::format(pQVar7);
    pQVar7 = operator_new(0x20);
    QImage::QImage(pQVar7,uVar8,uVar2,uVar3,uVar4,uVar5,0,0);
    if (pQVar7 != *(QImage **)(lVar10 + 0x10)) {
      *(QImage **)(lVar10 + 0x10) = pQVar7;
      FUN_002e4e90();
    }
    dVar12 = (double)QWindow::devicePixelRatio((QWindow *)**(undefined8 **)this);
    QImage::setDevicePixelRatio(*(QImage **)(*(long *)this + 0x10),dVar12);
    lVar10 = FUN_0022deac();
    if (*(char *)(lVar10 + 0x10) != '\0') {
      lVar10 = FUN_0022deac();
      uStack_8 = *(undefined8 *)(lVar10 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      plVar6 = (long *)FUN_001f37f0(aQStack_40,"  destination size");
      local_30 = *plVar6;
      *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
      local_38 = QImage::size(*(QImage **)(*(long *)this + 0x10));
      ::operator<<(aQStack_28,(QDebug *)&local_30);
      FUN_001f37f0(aQStack_28,&DAT_004349ad);
      FUN_0021c288(dVar12);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug((QDebug *)&local_30);
      QDebug::~QDebug(aQStack_40);
    }
  }
  return;
}

