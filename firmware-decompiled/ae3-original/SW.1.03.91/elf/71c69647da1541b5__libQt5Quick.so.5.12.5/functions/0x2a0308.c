// 功能：功能未能确认；可见对 QQuickWindowPrivate::isRenderable、QBackingStore::size 的调用。
// rea decompile_all
// name: FUN_002a0308
// address: 0x2a0308
// body: available
// range: 0x2a0308-0x2a073b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a0308(long *param_1,QQuickWindow *param_2,char param_3)

{
  long *plVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  QWindow *this;
  long lVar14;
  ulong uVar15;
  QRegion *pQVar16;
  QQuickWindowPrivate *this_00;
  QSize *pQVar17;
  QSGSoftwareRenderer *this_01;
  long local_58;
  long local_50;
  QQuickWindow *local_48;
  QWindow aQStack_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  plVar12 = param_1 + 3;
  this_00 = *(QQuickWindowPrivate **)(param_2 + 8);
  local_48 = param_2;
  cVar3 = FUN_002a0a2c(plVar12,&local_48);
  if ((cVar3 != '\0') &&
     ((pbVar7 = (byte *)FUN_002a0a60(plVar12,&local_48), (*pbVar7 >> 1 & 1) != 0 ||
      (cVar3 = QQuickWindowPrivate::isRenderable(), cVar3 != '\0')))) {
    plVar1 = param_1 + 4;
    FUN_002a0c38(plVar1,&local_48);
    uVar8 = QBackingStore::size();
    uVar9 = (**(code **)(*(long *)local_48 + 0x70))();
    if (((int)uVar8 != (int)uVar9) || ((int)((ulong)uVar8 >> 0x20) != (int)((ulong)uVar9 >> 0x20)))
    {
      puVar10 = (undefined8 *)FUN_002a0c38(plVar1,&local_48);
      pQVar17 = (QSize *)*puVar10;
      local_20 = (**(code **)(*(long *)local_48 + 0x70))();
      QBackingStore::resize(pQVar17);
    }
    FUN_00295b20(*(undefined8 *)(this_00 + 0x200));
    bVar2 = *pbVar7;
    *pbVar7 = bVar2 & 0xfe;
    if ((bVar2 >> 1 & 1) == 0) {
      QQuickWindowPrivate::flushFrameSynchronousEvents(this_00);
      cVar3 = FUN_002a0a2c(plVar12,&local_48);
      if (cVar3 == '\0') {
        return;
      }
    }
    local_30 = 0x8000000000000000;
    uStack_28 = 0x8000000000000000;
    lVar11 = FUN_002958b4();
    cVar3 = *(char *)(lVar11 + 0x10);
    if (cVar3 != '\0') {
      QElapsedTimer::start();
    }
    QQuickWindowPrivate::polishItems(this_00);
    if (cVar3 == '\0') {
      local_58 = 0;
    }
    else {
      local_58 = QElapsedTimer::nsecsElapsed();
    }
    QQuickWindow::afterAnimating(local_48);
    QQuickWindowPrivate::syncSceneGraph(this_00);
    (**(code **)(*(long *)param_1[6] + 0x80))();
    if (cVar3 == '\0') {
      local_50 = 0;
    }
    else {
      local_50 = QElapsedTimer::nsecsElapsed();
    }
    this_01 = *(QSGSoftwareRenderer **)(this_00 + 0x208);
    if (this_01 != (QSGSoftwareRenderer *)0x0) {
      puVar10 = (undefined8 *)FUN_002a0c38(plVar1,&local_48);
      QSGSoftwareRenderer::setBackingStore(this_01,(QBackingStore *)*puVar10);
    }
    local_20 = (**(code **)(*(long *)local_48 + 0x70))();
    QQuickWindowPrivate::renderSceneGraph(this_00,(QSize *)&local_20);
    if (cVar3 == '\0') {
      lVar11 = 0;
    }
    else {
      lVar11 = QElapsedTimer::nsecsElapsed();
    }
    if ((*pbVar7 >> 1 & 1) != 0) {
      FUN_002a0c38(plVar1,&local_48);
      plVar12 = (long *)QBackingStore::handle();
      (**(code **)(*plVar12 + 0x28))((QSize *)&local_20);
      lVar13 = param_1[10];
      param_1[10] = local_8;
      local_8 = lVar13;
      QImage::~QImage((QImage *)&local_20);
      *pbVar7 = *pbVar7 & 0xfd;
    }
    if (((bVar2 & 1) != 0) && (cVar4 = QWindow::isVisible(), cVar4 != '\0')) {
      this = (QWindow *)&local_38;
      if (param_3 == '\0') {
        puVar10 = (undefined8 *)FUN_002a0c38(plVar1,&local_48);
        pQVar16 = (QRegion *)*puVar10;
        QSGSoftwareRenderer::flushRegion();
        local_20 = 0;
        QBackingStore::flush(pQVar16,this,(QPoint *)0x0);
      }
      else {
        puVar10 = (undefined8 *)FUN_002a0c38(plVar1,&local_48);
        pQVar16 = (QRegion *)*puVar10;
        this = aQStack_40;
        uVar8 = (**(code **)(*(long *)local_48 + 0x70))();
        local_20 = 0;
        local_18 = CONCAT44((int)((ulong)uVar8 >> 0x20) + -1,(int)uVar8 + -1);
        QRegion::QRegion((QRegion *)this,(QSize *)&local_20,0);
        local_38 = 0;
        QBackingStore::flush(pQVar16,this,(QPoint *)0x0);
      }
      QRegion::~QRegion((QRegion *)this);
      QQuickWindow::frameSwapped(*(QQuickWindow **)(this_00 + 8));
    }
    if (cVar3 == '\0') {
      lVar13 = 0;
    }
    else {
      lVar13 = QElapsedTimer::nsecsElapsed();
    }
    lVar14 = FUN_002958b4();
    if (*(char *)(lVar14 + 0x10) != '\0') {
      if (((DAT_00450b18 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_00450b18), iVar5 != 0)) {
        DAT_00450b20 = QTime::currentTime();
        __cxa_guard_release(&DAT_00450b18);
      }
      lVar14 = FUN_002958b4();
      if (*(char *)(lVar14 + 0x10) != '\0') {
        lVar14 = FUN_002958b4();
        local_8 = *(long *)(lVar14 + 8);
        local_20 = 2;
        local_18 = 0;
        local_10 = 0;
        uVar6 = QTime::currentTime();
        local_38 = CONCAT44(local_38._4_4_,uVar6);
        uVar15 = QTime::msecsTo((QTime *)&DAT_00450b20);
        QMessageLogger::debug
                  ((char *)&local_20,
                   "Frame rendered with \'software\' renderloop in %dms, polish=%d, sync=%d, render=%d, swap=%d, frameDelta=%d"
                   ,lVar13 / 1000000,local_58 / 1000000,(local_50 - local_58) / 1000000,
                   (lVar11 - local_50) / 1000000,(lVar13 - lVar11) / 1000000,uVar15 & 0xffffffff);
      }
      DAT_00450b20 = QTime::currentTime();
    }
    if ((*pbVar7 & 1) != 0) {
      (**(code **)(*param_1 + 0x98))(param_1,local_48);
    }
  }
  return;
}

