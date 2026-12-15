// 功能：功能未能确认；可见对 QPainter::scale、QPainter::worldTransform 的调用。
// rea decompile_all
// name: FUN_003a9a58
// address: 0x3a9a58
// body: available
// range: 0x3a9a58-0x3aa4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003a9a58(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
                 int *param_5,QTransform *param_6,QTransform *param_7,float *param_8)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  void *__src;
  undefined8 *puVar9;
  QPen *pQVar10;
  QPainterPath *this;
  QBrush *pQVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  QPen aQStack_118 [8];
  undefined8 local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  undefined8 *local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  undefined8 *local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  QTransform aQStack_b0 [88];
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined2 local_4c;
  undefined2 uStack_4a;
  double local_48;
  double local_40;
  double dStack_38;
  QBrush aQStack_30 [48];
  
  if (param_6 == (QTransform *)0x0) {
    return;
  }
  FUN_003a98f0();
  dVar19 = (double)param_8[1];
  QPainter::scale((double)*param_8,dVar19);
  __src = (void *)QPainter::worldTransform();
  memcpy(aQStack_b0,__src,0x58);
  FUN_003a9658(aQStack_118,param_7);
  FUN_003a96e4(param_5,param_6,param_7,aQStack_118);
LAB_003a9af4:
  lVar12 = *(long *)(param_5 + 0xc);
  iVar8 = *(int *)(lVar12 + 4);
switchD_003a9b34_caseD_4:
  iVar2 = *param_5;
  if (iVar8 <= iVar2) {
    QPainter::end();
    QPen::~QPen(aQStack_118);
    return;
  }
  *param_5 = iVar2 + 1;
  switch(*(undefined4 *)(lVar12 + *(long *)(lVar12 + 0x10) + (long)iVar2 * 4)) {
  case 1:
    goto switchD_003a9b34_caseD_1;
  case 2:
    uVar7 = QPainter::compositionMode();
    QPainter::setCompositionMode(param_6,2);
    uVar14 = FUN_003aa654(param_5);
    uStack_58 = (undefined4)uVar14;
    local_54 = (undefined4)((ulong)uVar14 >> 0x20);
    uStack_50 = SUB84(dVar19,0);
    local_4c = (undefined2)((ulong)dVar19 >> 0x20);
    uStack_4a = (undefined2)((ulong)dVar19 >> 0x30);
    local_48 = param_3;
    local_40 = param_4;
    QColor::QColor((QColor *)&local_f0,3);
    QPainter::fillRect((QRectF *)param_6,(QColor *)&uStack_58);
    goto LAB_003a9be4;
  case 3:
    local_f0 = (undefined8 *)FUN_003aa654(param_5);
    dStack_e8 = dVar19;
    local_e0 = param_3;
    dStack_d8 = param_4;
    if (*(int *)(param_7 + 0xc0) != 0) {
      iVar8 = QColor::alpha();
      if (iVar8 != 0) {
        dVar21 = *(double *)(param_7 + 0xb8);
        dVar20 = *(double *)(param_7 + 0xa8);
        dVar18 = *(double *)(param_7 + 0xb0);
        if (((dVar21 != 0.0) || (dVar20 != 0.0)) || (dVar18 != 0.0)) {
          local_d0 = local_f0;
          dStack_c8 = dStack_e8;
          local_c0 = local_e0;
          dStack_b8 = dStack_d8;
          pQVar11 = (QBrush *)QPainter::brush();
          uStack_58 = 0x423728;
          local_54 = 0;
          uVar14 = QRectF::normalized();
          uStack_50 = (undefined4)uVar14;
          local_4c = (undefined2)((ulong)uVar14 >> 0x20);
          uStack_4a = (undefined2)((ulong)uVar14 >> 0x30);
          local_48 = dVar19;
          local_40 = param_3;
          dStack_38 = param_4;
          QBrush::QBrush(aQStack_30,pQVar11);
          FUN_003a9048(dVar20,(QColor *)&uStack_58,param_6,param_7 + 0xc0);
          FUN_003a8e94((QColor *)&uStack_58);
          dVar19 = dVar18;
          param_3 = dVar21;
          goto LAB_003a9af4;
        }
      }
    }
    QPainter::brush();
    QPainter::fillRect((QRectF *)param_6,(QBrush *)&local_f0);
    goto LAB_003a9af4;
  default:
    goto switchD_003a9b34_caseD_4;
  case 5:
    this = (QPainterPath *)&local_f0;
    FUN_003aa698(this,param_5);
    QPainterPath::closeSubpath();
    if (*(int *)(param_7 + 0xc0) != 0) {
      iVar8 = QColor::alpha();
      if (iVar8 != 0) {
        dVar21 = *(double *)(param_7 + 0xb8);
        dVar20 = *(double *)(param_7 + 0xa8);
        dVar18 = *(double *)(param_7 + 0xb0);
        if ((dVar21 == 0.0) && (dVar20 == 0.0)) {
          if (dVar18 == 0.0) goto LAB_003aa0d4;
        }
        pQVar11 = (QBrush *)QPainter::brush();
        uStack_58 = 0x423758;
        local_54 = 0;
        QPainterPath::QPainterPath((QPainterPath *)&uStack_50,this);
        QBrush::QBrush((QBrush *)&local_48,pQVar11);
        FUN_003a9048(dVar20,(QColor *)&uStack_58,param_6,param_7 + 0xc0);
        FUN_003a8ebc((QColor *)&uStack_58);
        goto LAB_003aa0f0;
      }
    }
LAB_003aa0d4:
    dVar21 = param_3;
    dVar18 = dVar19;
    QPainter::brush();
    QPainter::fillPath((QPainterPath *)param_6,(QBrush *)this);
    goto LAB_003aa0f0;
  case 6:
    dVar18 = dVar19;
    dVar21 = param_3;
    if (*(int *)(param_7 + 0xc0) != 0) {
      iVar8 = QColor::alpha();
      dVar18 = dVar19;
      dVar21 = param_3;
      if ((iVar8 != 0) &&
         (((*(double *)(param_7 + 0xb8) != 0.0 || (*(double *)(param_7 + 0xa8) != 0.0)) ||
          (*(double *)(param_7 + 0xb0) != 0.0)))) {
        this = (QPainterPath *)&local_f0;
        FUN_003aa698(this,param_5);
        uVar14 = *(undefined8 *)(param_7 + 0xa8);
        dVar18 = *(double *)(param_7 + 0xb0);
        dVar21 = *(double *)(param_7 + 0xb8);
        pQVar10 = (QPen *)QPainter::pen();
        uStack_58 = 0x423788;
        local_54 = 0;
        QPainterPath::QPainterPath((QPainterPath *)&uStack_50,this);
        QPen::QPen((QPen *)&local_48,pQVar10);
        FUN_003a9048(uVar14,(QColor *)&uStack_58,param_6,param_7 + 0xc0);
        FUN_003a8ef0((QColor *)&uStack_58);
        goto LAB_003aa0f0;
      }
    }
    FUN_003aa698((QColor *)&uStack_58,param_5);
    QPainter::pen();
    QPainter::strokePath((QPainterPath *)param_6,(QPen *)&uStack_58);
    this = (QPainterPath *)&uStack_58;
LAB_003aa0f0:
    QPainterPath::~QPainterPath(this);
    dVar19 = dVar18;
    param_3 = dVar21;
    goto LAB_003a9af4;
  case 7:
    bVar5 = FUN_003aa6fc(param_5);
    param_7[0x70] =
         (QTransform)((byte)param_7[0x70] & 0xc0 | (byte)param_7[0x70] & 0x1f | (bVar5 & 1) << 5);
    FUN_003aa698((QColor *)&uStack_58,param_5);
    uVar14 = *(undefined8 *)(param_7 + 0x58);
    *(ulong *)(param_7 + 0x58) = CONCAT44(local_54,uStack_58);
    uStack_58 = (undefined4)uVar14;
    local_54 = (undefined4)((ulong)uVar14 >> 0x20);
    QPainterPath::~QPainterPath((QPainterPath *)&uStack_58);
    QPainter::setClipping(SUB81(param_6,0));
    if (((byte)param_7[0x70] >> 5 & 1) != 0) {
      QPainter::setClipPath(param_6,param_7 + 0x58,1);
    }
    goto LAB_003a9af4;
  case 9:
    dVar18 = (double)FUN_003aa71c(param_5);
    *(double *)(param_7 + 0x78) = dVar18;
    QPainter::setOpacity(dVar18);
    goto LAB_003a9af4;
  case 10:
    uVar7 = FUN_003aa6dc(param_5);
    *(undefined4 *)(param_7 + 0xd0) = uVar7;
LAB_003a9be4:
    QPainter::setCompositionMode(param_6,uVar7);
    goto LAB_003a9af4;
  case 0xb:
    FUN_003aa73c((QColor *)&uStack_58,param_5);
    uVar14 = *(undefined8 *)(param_7 + 0x60);
    *(ulong *)(param_7 + 0x60) = CONCAT44(local_54,uStack_58);
    uStack_58 = (undefined4)uVar14;
    local_54 = (undefined4)((ulong)uVar14 >> 0x20);
    QBrush::~QBrush((QBrush *)&uStack_58);
    bVar5 = FUN_003aa6fc(param_5);
    param_7[0x70] =
         (QTransform)((byte)param_7[0x70] & 0xf8 | (byte)param_7[0x70] & 3 | (bVar5 & 1) << 2);
    bVar5 = FUN_003aa6fc(param_5);
    param_7[0x70] =
         (QTransform)((byte)param_7[0x70] & 0xf0 | (byte)param_7[0x70] & 7 | (bVar5 & 1) << 3);
    pQVar10 = (QPen *)QPainter::pen();
    QPen::QPen((QPen *)&uStack_58,pQVar10);
    QPen::setBrush((QBrush *)&uStack_58);
    break;
  case 0xc:
    FUN_003aa73c((QColor *)&uStack_58,param_5);
    uVar14 = *(undefined8 *)(param_7 + 0x68);
    *(ulong *)(param_7 + 0x68) = CONCAT44(local_54,uStack_58);
    uStack_58 = (undefined4)uVar14;
    local_54 = (undefined4)((ulong)uVar14 >> 0x20);
    QBrush::~QBrush((QBrush *)&uStack_58);
    bVar5 = FUN_003aa6fc(param_5);
    param_7[0x70] = (QTransform)((byte)param_7[0x70] & 0xfe | bVar5 & 1);
    bVar5 = FUN_003aa6fc(param_5);
    param_7[0x70] =
         (QTransform)((byte)param_7[0x70] & 0xfc | (byte)param_7[0x70] & 1 | (bVar5 & 1) << 1);
    QPainter::setBrush((QBrush *)param_6);
    goto LAB_003a9af4;
  case 0xd:
    uVar14 = FUN_003aa71c(param_5);
    *(undefined8 *)(param_7 + 0x80) = uVar14;
    pQVar10 = (QPen *)QPainter::pen();
    QPen::QPen((QPen *)&uStack_58,pQVar10);
    QPen::setWidthF(*(double *)(param_7 + 0x80));
    break;
  case 0xe:
    uVar7 = FUN_003aa6dc(param_5);
    *(undefined4 *)(param_7 + 0x88) = uVar7;
    pQVar10 = (QPen *)QPainter::pen();
    QPen::QPen((QPen *)&uStack_58,pQVar10);
    QPen::setCapStyle((QColor *)&uStack_58,*(undefined4 *)(param_7 + 0x88));
    break;
  case 0xf:
    uVar7 = FUN_003aa6dc(param_5);
    *(undefined4 *)(param_7 + 0x8c) = uVar7;
    pQVar10 = (QPen *)QPainter::pen();
    QPen::QPen((QPen *)&uStack_58,pQVar10);
    QPen::setJoinStyle((QColor *)&uStack_58,*(undefined4 *)(param_7 + 0x8c));
    break;
  case 0x10:
    dVar18 = (double)FUN_003aa71c(param_5);
    local_f0 = &QArrayData::shared_null;
    if ((int)(_QIntValidator & 0x7fffffff) < (int)dVar18) {
      FUN_003a2a18(&local_f0,QArrayData::shared_null._4_4_,(int)dVar18,0);
    }
    cVar6 = FUN_00229bf8(local_f0);
    puVar3 = local_f0;
    if ((cVar6 == '\0') && (puVar9 = (undefined8 *)FUN_003a27b4(0,2), puVar3 != puVar9)) {
      *(byte *)((long)local_f0 + 0xb) = *(byte *)((long)local_f0 + 0xb) | 0x80;
    }
    uVar16 = 0;
    goto LAB_003a9f2c;
  case 0x11:
    uVar14 = FUN_003aa71c(param_5);
    *(undefined8 *)(param_7 + 0x98) = uVar14;
    pQVar10 = (QPen *)QPainter::pen();
    QPen::QPen((QPen *)&uStack_58,pQVar10);
    QPen::setDashOffset(*(double *)(param_7 + 0x98));
    break;
  case 0x12:
    uVar14 = FUN_003aa71c(param_5);
    *(undefined8 *)(param_7 + 0xa0) = uVar14;
    pQVar10 = (QPen *)QPainter::pen();
    QPen::QPen((QPen *)&uStack_58,pQVar10);
    QPen::setMiterLimit(*(double *)(param_7 + 0xa0));
    break;
  case 0x13:
    uVar14 = FUN_003aa71c(param_5);
    *(undefined8 *)(param_7 + 0xa8) = uVar14;
    goto LAB_003a9af4;
  case 0x14:
    uVar14 = FUN_003aa71c(param_5);
    *(undefined8 *)(param_7 + 0xb0) = uVar14;
    goto LAB_003a9af4;
  case 0x15:
    uVar14 = FUN_003aa71c(param_5);
    *(undefined8 *)(param_7 + 0xb8) = uVar14;
    goto LAB_003a9af4;
  case 0x16:
    iVar8 = param_5[5];
    param_5[5] = iVar8 + 1;
    lVar13 = *(long *)(param_5 + 0x16);
    lVar12 = *(long *)(lVar13 + 0x10) + (long)iVar8 * 0x10;
    lVar1 = lVar13 + lVar12;
    uVar14 = *(undefined8 *)(lVar1 + 4);
    local_54 = (undefined4)uVar14;
    uStack_50 = (undefined4)((ulong)uVar14 >> 0x20);
    local_4c = *(undefined2 *)(lVar1 + 0xc);
    *(undefined4 *)(param_7 + 0xc0) = *(undefined4 *)(lVar13 + lVar12);
    *(undefined8 *)(param_7 + 0xc4) = uVar14;
    *(undefined2 *)(param_7 + 0xcc) = local_4c;
    goto LAB_003a9af4;
  case 0x1c:
    local_110 = FUN_003aa654(param_5);
    dStack_108 = dVar19;
    local_100 = param_3;
    dStack_f8 = param_4;
    local_f0 = (undefined8 *)FUN_003aa654(param_5);
    iVar8 = param_5[9];
    param_5[9] = iVar8 + 1;
    dStack_e8 = dVar19;
    local_e0 = param_3;
    dStack_d8 = param_4;
    QImage::QImage((QImage *)&uStack_58,
                   (QImage *)
                   (*(long *)(param_5 + 0x1e) +
                   *(long *)(*(long *)(param_5 + 0x1e) + 0x10) + (long)iVar8 * 0x20));
    if ((*(int *)(param_7 + 0xc0) == 0) || (iVar8 = QColor::alpha(), iVar8 == 0)) {
      bVar4 = false;
    }
    else if ((*(double *)(param_7 + 0xb8) == 0.0) && (*(double *)(param_7 + 0xa8) == 0.0)) {
      bVar4 = *(double *)(param_7 + 0xb0) != 0.0;
    }
    else {
      bVar4 = true;
    }
    cVar6 = QImage::isNull();
    if (cVar6 == '\0') {
      FUN_003a927c(param_6,param_7,(QColor *)&uStack_58,&local_110,&local_f0,bVar4);
    }
    QImage::~QImage((QImage *)&uStack_58);
    goto LAB_003a9af4;
  case 0x1d:
    local_110 = FUN_003aa654(param_5);
    dStack_108 = dVar19;
    local_100 = param_3;
    dStack_f8 = param_4;
    local_f0 = (undefined8 *)FUN_003aa654(param_5);
    iVar8 = param_5[10];
    param_5[10] = iVar8 + 1;
    lVar12 = *(long *)(*(long *)(param_5 + 0x20) +
                      *(long *)(*(long *)(param_5 + 0x20) + 0x10) + (long)iVar8 * 8);
    dStack_e8 = dVar19;
    local_e0 = param_3;
    dStack_d8 = param_4;
    if (lVar12 != 0) {
      FUN_0023700c(lVar12 + 8);
    }
    if ((*(int *)(param_7 + 0xc0) == 0) || (iVar8 = QColor::alpha(), iVar8 == 0)) {
      bVar4 = false;
    }
    else if ((*(double *)(param_7 + 0xb8) == 0.0) && (*(double *)(param_7 + 0xa8) == 0.0)) {
      bVar4 = *(double *)(param_7 + 0xb0) != 0.0;
    }
    else {
      bVar4 = true;
    }
    FUN_0038f6d8((QColor *)&uStack_58,lVar12);
    cVar6 = QImage::isNull();
    if (cVar6 == '\0') {
      FUN_003a927c(param_6,param_7,(QColor *)&uStack_58,&local_110,&local_f0,bVar4);
    }
    QImage::~QImage((QImage *)&uStack_58);
    if (lVar12 != 0) {
      FUN_0037068c(lVar12);
    }
    goto LAB_003a9af4;
  }
  QPainter::setPen((QPen *)param_6);
  QPen::~QPen((QPen *)&uStack_58);
  goto LAB_003a9af4;
LAB_003a9f2c:
  if (dVar18 <= (double)uVar16) goto LAB_003a9fdc;
  uVar14 = FUN_003aa71c(param_5);
  uVar15 = *(int *)((long)local_f0 + 4) + 1;
  uVar17 = *(uint *)(local_f0 + 1) & 0x7fffffff;
  cVar6 = FUN_00229bf8();
  if (cVar6 == '\0') {
    if (uVar17 < uVar15) {
      lVar12 = 8;
      goto LAB_003a9fa8;
    }
  }
  else {
    lVar12 = (ulong)(uVar17 < uVar15) << 3;
LAB_003a9fa8:
    if (uVar17 < uVar15) {
      uVar15 = *(int *)((long)local_f0 + 4) + 1;
    }
    else {
      uVar15 = *(uint *)(local_f0 + 1) & 0x7fffffff;
    }
    FUN_003a2a18(&local_f0,*(int *)((long)local_f0 + 4),uVar15,lVar12);
  }
  iVar8 = *(int *)((long)local_f0 + 4);
  lVar12 = local_f0[2] + (long)iVar8 * 8;
  if ((long)local_f0 + lVar12 != 0) {
    *(undefined8 *)((long)local_f0 + lVar12) = uVar14;
  }
  uVar16 = uVar16 + 1;
  *(int *)((long)local_f0 + 4) = iVar8 + 1;
  goto LAB_003a9f2c;
LAB_003a9fdc:
  if (local_f0 != *(undefined8 **)(param_7 + 0x90)) {
    FUN_003a27c8((QColor *)&uStack_58,&local_f0);
    uVar14 = *(undefined8 *)(param_7 + 0x90);
    *(ulong *)(param_7 + 0x90) = CONCAT44(local_54,uStack_58);
    uStack_58 = (undefined4)uVar14;
    local_54 = (undefined4)((ulong)uVar14 >> 0x20);
    FUN_003a2478((QColor *)&uStack_58);
  }
  pQVar10 = (QPen *)QPainter::pen();
  QPen::QPen((QPen *)&uStack_58,pQVar10);
  QPen::setDashPattern((QVector *)&uStack_58);
  QPainter::setPen((QPen *)param_6);
  QPen::~QPen((QPen *)&uStack_58);
  FUN_003a2478(&local_f0);
  goto LAB_003a9af4;
switchD_003a9b34_caseD_1:
  iVar8 = param_5[6];
  param_5[6] = iVar8 + 1;
  memcpy((QColor *)&uStack_58,
         (void *)(*(long *)(param_5 + 0x18) +
                 *(long *)(*(long *)(param_5 + 0x18) + 0x10) + (long)iVar8 * 0x58),0x58);
  memcpy(param_7,(QColor *)&uStack_58,0x58);
  QTransform::operator*(param_7,aQStack_b0);
  QPainter::setWorldTransform(param_6,SUB81((QColor *)&uStack_58,0));
  goto LAB_003a9af4;
}

