// 功能：功能未能确认；可见对 QRegion::QRegion、QRegion::isEmpty 的调用。
// rea decompile_all
// name: FUN_0018f1cc
// address: 0x18f1cc
// body: available
// range: 0x18f1cc-0x18f57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QRegion * FUN_0018f1cc(QRegion *param_1,long param_2)

{
  QRegion *this;
  long lVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  QPainter *this_00;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  QRect *pQVar13;
  undefined1 auVar14 [16];
  QRect local_90 [16];
  undefined1 local_80 [16];
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  QImage aQStack_60 [32];
  int local_40;
  int local_3c;
  undefined1 local_20 [2] [16];
  
  this = (QRegion *)(param_2 + 0x28);
  iVar2 = *(int *)(param_2 + 0x40);
  iVar3 = *(int *)(param_2 + 0x44);
  QRegion::QRegion(param_1);
  if (*(long **)(param_2 + 0x38) != (long *)0x0) {
    cVar4 = (**(code **)(**(long **)(param_2 + 0x38) + 0xa0))();
    if (cVar4 != '\0') {
      cVar4 = (**(code **)(**(long **)(param_2 + 0x38) + 0xa8))();
      if (cVar4 != '\0') {
        local_20[0] = FUN_0019078c(*(undefined8 *)(param_2 + 0x38));
        QRegion::operator+=(this,(QRect *)local_20);
      }
    }
  }
  cVar4 = QRegion::isEmpty();
  if (cVar4 != '\0') {
    if (*(long **)(param_2 + 0x38) == (long *)0x0) {
      return param_1;
    }
    cVar4 = (**(code **)(**(long **)(param_2 + 0x38) + 0xa0))();
    if (cVar4 == '\0') {
      return param_1;
    }
  }
  if (*(long *)(param_2 + 0x88) == 0) {
    this_00 = operator_new(8);
    QPainter::QPainter(this_00,(QPaintDevice *)(param_2 + 0x68));
    *(QPainter **)(param_2 + 0x88) = this_00;
  }
  local_20[0]._4_4_ = -iVar3;
  local_20[0]._0_4_ = -iVar2;
  local_90 = (QRect  [16])FUN_0018f5e8(param_2 + 0x40,(QRect *)local_20);
  puVar7 = (undefined8 *)QRegion::begin();
  puVar8 = (undefined8 *)QRegion::end();
  for (; puVar7 != puVar8; puVar7 = puVar7 + 2) {
    local_80._0_8_ = *puVar7;
    local_80._8_8_ = puVar7[1];
    local_80 = QRect::operator&((QRect *)local_80,local_90);
    if ((local_80._0_4_ <= local_80._8_4_) && (local_80._4_4_ <= local_80._12_4_)) {
      lVar1 = param_2 + 0x20;
      QPainter::setCompositionMode(*(undefined8 *)(param_2 + 0x88),3);
      pQVar13 = *(QRect **)(param_2 + 0x88);
      cVar4 = QImage::hasAlphaChannel();
      uVar5 = 2;
      if (cVar4 != '\0') {
        uVar5 = 0x13;
      }
      QColor::QColor((QColor *)local_20,uVar5);
      QPainter::fillRect(pQVar13,(QColor *)local_80);
      iVar6 = FUN_0018f5d8(lVar1);
      while (iVar6 = iVar6 + -1, iVar6 != -1) {
        FUN_0018f804(lVar1,iVar6);
        QPlatformWindow::window();
        cVar4 = QWindow::isVisible();
        if (cVar4 != '\0') {
          puVar9 = (undefined8 *)FUN_0018f804(lVar1,iVar6);
          auVar14 = (**(code **)(*(long *)*puVar9 + 0x30))();
          local_40 = -iVar2;
          local_3c = -iVar3;
          local_20[0] = auVar14;
          uVar10 = FUN_0018f5e8((QRect *)local_20,&local_40);
          iStack_64 = (int)((ulong)uVar10 >> 0x20);
          iStack_6c = local_80._4_4_ - iStack_64;
          local_68 = local_80._8_4_ - (int)uVar10;
          iStack_64 = local_80._12_4_ - iStack_64;
          local_70 = local_80._0_4_ - (int)uVar10;
          plVar11 = (long *)FUN_0018f804(lVar1,iVar6);
          lVar12 = *(long *)(*plVar11 + 0x18);
          if (lVar12 != 0) {
            FUN_0018f9e8(lVar12);
            uVar10 = *(undefined8 *)(param_2 + 0x88);
            FUN_0018f904(aQStack_60,lVar12);
            FUN_001210b0((QRect *)local_20,(QRect *)local_80);
            FUN_001210b0(&local_40,&local_70);
            QPainter::drawImage(uVar10,(QRect *)local_20,aQStack_60,&local_40,0);
            QImage::~QImage(aQStack_60);
            FUN_0018f930(lVar12);
          }
        }
      }
    }
  }
  if (*(long **)(param_2 + 0x38) != (long *)0x0) {
    cVar4 = (**(code **)(**(long **)(param_2 + 0x38) + 0xa0))();
    if (cVar4 == '\0') {
      auVar14 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))();
      local_20[0] = auVar14;
      cVar4 = QRegion::intersects((QRect *)this);
      if (cVar4 == '\0') goto LAB_0018f524;
    }
    QPainter::setCompositionMode(*(undefined8 *)(param_2 + 0x88),0);
    auVar14 = (**(code **)(**(long **)(param_2 + 0x38) + 0x90))
                        (*(long **)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x88));
    local_20[0] = auVar14;
    QRegion::operator+=(param_1,(QRect *)local_20);
  }
LAB_0018f524:
  QRegion::operator+=(param_1,this);
  QRegion::QRegion((QRegion *)local_20);
  uVar10 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x28) = local_20[0]._0_8_;
  local_20[0]._0_8_ = uVar10;
  QRegion::~QRegion((QRegion *)local_20);
  return param_1;
}

