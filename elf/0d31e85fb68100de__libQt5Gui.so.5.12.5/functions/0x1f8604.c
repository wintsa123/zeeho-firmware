// 功能：功能未能确认；可见对 QTouchEvent::TouchPoint::TouchPoint、QListData::realloc 的调用。
// rea decompile_all
// name: QWindowSystemInterfacePrivate::fromNativeTouchPoints
// address: 0x1f8604
// body: available
// range: 0x1f8604-0x1f8b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowSystemInterfacePrivate::fromNativeTouchPoints(QList<QWindowSystemInterface::TouchPoint>
   const&, QWindow const*, unsigned char, QEvent::Type*) */

void __thiscall
QWindowSystemInterfacePrivate::fromNativeTouchPoints
          (QWindowSystemInterfacePrivate *this,QList *param_1,QWindow *param_2,uchar param_3,
          Type *param_4)

{
  ulong uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  TouchPoint *this_00;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  undefined4 *puVar18;
  long lVar19;
  long *in_x8;
  uint uVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined1 auStack_88 [8];
  TouchPoint aTStack_80 [8];
  undefined8 local_78;
  double local_70;
  double dStack_68;
  undefined8 local_60;
  double dStack_58;
  double local_50;
  undefined8 local_40;
  double dStack_38;
  double local_30;
  undefined8 local_20;
  double dStack_18;
  double local_10;
  
  puVar18 = (undefined4 *)(ulong)param_3;
  uVar2 = (uint)param_2 & 0xff;
  FUN_001fa2b0(auStack_88,&DAT_0049d798);
  *in_x8 = (long)&QListData::shared_null;
  QTouchEvent::TouchPoint::TouchPoint(aTStack_80,-1);
  iVar4 = FUN_001fa21c(this);
  if (*(int *)(*in_x8 + 4) < iVar4) {
    cVar3 = FUN_001f4c20();
    if (cVar3 == '\0') {
      QListData::realloc((int)in_x8);
    }
    else {
      uVar6 = FUN_001f3330();
      uVar7 = QListData::detach((int)in_x8);
      uVar8 = FUN_001f3330();
      uVar9 = FUN_001f3344();
      FUN_001f64c8(uVar8,uVar9,uVar6);
      cVar3 = FUN_001f3758(uVar7);
      if (cVar3 == '\0') {
        FUN_001f6518(uVar7);
      }
    }
  }
  plVar10 = (long *)FUN_001f3330(this);
  plVar11 = (long *)FUN_001f3344(this);
  uVar20 = 0;
  for (; plVar10 != plVar11; plVar10 = plVar10 + 1) {
    uVar1 = (long)*(int *)*plVar10 + ((ulong)uVar2 << 0x20);
    local_60 = (double)uVar1;
    plVar12 = (long *)FUN_001f65b4();
    lVar17 = *plVar12;
    lVar13 = FUN_001fba24(lVar17,(QPointF *)&local_60);
    if (lVar13 == 0) {
      lVar13 = lVar17 + 8;
    }
    plVar12 = (long *)FUN_001f65b4();
    iVar4 = DAT_004988e8;
    if (lVar13 == *plVar12 + 8) {
      DAT_004988e8 = DAT_004988e8 + 1;
      plVar12 = (long *)FUN_001f65b4();
      FUN_001fce34();
      lVar17 = 0;
      lVar14 = *plVar12;
      lVar13 = *(long *)(lVar14 + 0x10);
      lVar19 = lVar14 + 8;
      while (lVar16 = lVar13, lVar16 != 0) {
        if (*(ulong *)(lVar16 + 0x18) < uVar1) {
          lVar13 = *(long *)(lVar16 + 0x10);
        }
        else {
          lVar13 = *(long *)(lVar16 + 8);
          lVar17 = lVar16;
        }
        lVar19 = lVar16;
      }
      if ((lVar17 == 0) || (uVar1 < *(ulong *)(lVar17 + 0x18))) {
        lVar13 = QMapDataBase::createNode((int)lVar14,0x28,(QMapNodeBase *)0x8,SUB81(lVar19,0));
        if (lVar13 != -0x18) {
          *(ulong *)(lVar13 + 0x18) = uVar1;
        }
        if (lVar13 != -0x20) {
          *(int *)(lVar13 + 0x20) = iVar4;
        }
      }
      else {
        *(int *)(lVar17 + 0x20) = iVar4;
      }
    }
    else {
      iVar4 = *(int *)(lVar13 + 0x20);
    }
    QTouchEvent::TouchPoint::setId(aTStack_80,(uint)param_2 * 0x1000000 + iVar4);
    if (-1 < *(longlong *)(*plVar10 + 8)) {
      QTouchEvent::TouchPoint::setUniqueId(aTStack_80,*(longlong *)(*plVar10 + 8));
    }
    QTouchEvent::TouchPoint::setPressure(aTStack_80,*(double *)(*plVar10 + 0x40));
    QTouchEvent::TouchPoint::setRotation(aTStack_80,*(double *)(*plVar10 + 0x48));
    uVar20 = uVar20 | *(uint *)(*plVar10 + 0x50);
    QTouchEvent::TouchPoint::setState(aTStack_80);
    lVar13 = *plVar10;
    dStack_68 = *(double *)(lVar13 + 0x28) + *(double *)(lVar13 + 0x38) * 0.5;
    dVar21 = *(double *)(lVar13 + 0x20) + *(double *)(lVar13 + 0x30) * 0.5;
    local_70 = dVar21;
    local_60 = (double)FUN_001fafbc(&local_70,param_1);
    dStack_58 = dVar21;
    QTouchEvent::TouchPoint::setScreenPos(aTStack_80,(QPointF *)&local_60);
    lVar13 = *plVar10;
    dVar23 = *(double *)(lVar13 + 0x20);
    dStack_58 = *(double *)(lVar13 + 0x28) + *(double *)(lVar13 + 0x38) * 0.5;
    dVar22 = *(double *)(lVar13 + 0x30);
    local_60 = dVar23 + dVar22 * 0.5;
    local_60 = (double)FUN_001fa22c((QPointF *)&local_60);
    dVar21 = (double)QHighDpiScaling::scaleAndOrigin((QWindow *)param_1,(QPoint *)&local_60);
    local_60 = (double)FUN_001fa474(1.0 / dVar21,(double *)(lVar13 + 0x20));
    dStack_58 = dVar22;
    local_50 = dVar23;
    local_40 = local_60;
    dStack_38 = dVar22;
    local_30 = dVar23;
    local_20 = local_60;
    dStack_18 = dVar22;
    local_10 = dVar23;
    QTouchEvent::TouchPoint::setScreenRect((QRectF *)aTStack_80);
    local_60 = (double)FUN_001fafbc(*plVar10 + 0x10,param_1);
    dStack_58 = dVar22;
    QTouchEvent::TouchPoint::setNormalizedPos(aTStack_80,(QPointF *)&local_60);
    lVar13 = *plVar10;
    local_60 = 0.0;
    dVar21 = (double)QHighDpiScaling::scaleAndOrigin((QWindow *)param_1,(QPoint *)&local_60);
    local_60 = (double)CONCAT44((float)(1.0 / dVar21) * *(float *)(lVar13 + 0x58),
                                (float)(1.0 / dVar21) * *(float *)(lVar13 + 0x54));
    QTouchEvent::TouchPoint::setVelocity(aTStack_80,(QVector2D *)&local_60);
    QTouchEvent::TouchPoint::setFlags(aTStack_80,*(undefined4 *)(*plVar10 + 0x5c));
    lVar13 = *plVar10;
    FUN_001fb070((QPointF *)&local_60,lVar13 + 0x60);
    local_78 = 0;
    FUN_001fa600((QPointF *)&local_60);
    dVar21 = (double)QHighDpiScaling::scaleAndOrigin((QWindow *)param_1,(QPoint *)&local_78);
    FUN_001fd174((QPointF *)&local_60,1.0 / dVar21,lVar13 + 0x60);
    QTouchEvent::TouchPoint::setRawScreenPositions(aTStack_80,(QVector *)&local_60);
    FUN_001fa600((QPointF *)&local_60);
    cVar3 = FUN_001f4c20(*in_x8);
    if (cVar3 == '\0') {
      QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_60,aTStack_80);
      puVar15 = (undefined8 *)QListData::append();
      *puVar15 = local_60;
    }
    else {
      this_00 = (TouchPoint *)FUN_001fba68();
      if (this_00 != (TouchPoint *)0x0) {
        QTouchEvent::TouchPoint::TouchPoint(this_00,aTStack_80);
      }
    }
  }
  if (puVar18 == (undefined4 *)0x0) {
    if (uVar20 != 8) goto LAB_001f8a84;
LAB_001f8ad0:
    plVar10 = (long *)FUN_001f65b4();
    FUN_001fce34();
    lVar13 = *plVar10;
    if (*(long *)(lVar13 + 0x10) == 0) {
      lVar13 = lVar13 + 8;
    }
    else {
      lVar13 = *(long *)(lVar13 + 0x20);
    }
    while( true ) {
      plVar10 = (long *)FUN_001f65b4();
      FUN_001fce34();
      if (lVar13 == *plVar10 + 8) break;
      if (*(uint *)(lVar13 + 0x1c) == uVar2) {
        uVar6 = FUN_001f65b4();
        lVar13 = FUN_001fcec0(uVar6,lVar13);
      }
      else {
        lVar13 = QMapNodeBase::nextNode();
      }
    }
    plVar10 = (long *)FUN_001f65b4();
    if (*(int *)(*plVar10 + 4) == 0) {
      DAT_004988e8 = 1;
    }
  }
  else {
    if (uVar20 == 1) {
      uVar5 = 0xc2;
    }
    else {
      if (uVar20 == 8) {
        *puVar18 = 0xc4;
        goto LAB_001f8ad0;
      }
      uVar5 = 0xc3;
    }
    *puVar18 = uVar5;
  }
LAB_001f8a84:
  QTouchEvent::TouchPoint::~TouchPoint(aTStack_80);
  FUN_001fa2ec(auStack_88);
  return;
}

