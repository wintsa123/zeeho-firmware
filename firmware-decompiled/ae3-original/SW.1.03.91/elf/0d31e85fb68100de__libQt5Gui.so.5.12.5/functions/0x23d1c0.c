// 功能：功能未能确认；可见对 QImage、width 的调用。
// rea decompile_all
// name: QImage::transformed
// address: 0x23d1c0
// body: available
// range: 0x23d1c0-0x23d9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::transformed(QTransform const&, Qt::TransformationMode) const */

QImage * QImage::transformed(QImage *param_1_00,undefined1 param_2 [16],double param_3,
                            double param_4,char *param_5,QImage *param_1,QTransform *param_7,
                            int param_8)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  QImage *this;
  uchar *puVar17;
  long lVar18;
  void *pvVar19;
  uchar *puVar20;
  long lVar21;
  bool bVar22;
  bool bVar23;
  size_t __n;
  long lVar24;
  code *pcVar25;
  byte bVar26;
  uint uVar27;
  uint uVar28;
  double dVar29;
  double dVar30;
  undefined1 auVar31 [16];
  QPainter aQStack_e8 [8];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0 [3];
  long local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  undefined8 local_58;
  double dStack_50;
  double local_48;
  char *local_40;
  
  if (*(long *)(param_1 + 0x18) == 0) {
LAB_0023d1f4:
    QImage(param_1_00);
    return param_1_00;
  }
  iVar3 = width(param_1);
  iVar4 = height(param_1);
  trueMatrix(param_7,iVar3,iVar4);
  iVar5 = QTransform::type((QTransform *)&local_b0);
  if (iVar5 < 3) {
    iVar5 = QTransform::type((QTransform *)&local_b0);
    dVar30 = local_b0;
    if (iVar5 == 0) {
      QImage(param_1_00,param_1);
      return param_1_00;
    }
    if ((local_b0 == -1.0) && (local_98 == -1.0)) {
      uVar14 = format(param_1);
      pcVar25 = *(code **)(&DAT_0049d3e0 +
                          (long)*(int *)(&DAT_0049c5d4 +
                                        (-(uVar14 >> 0x1f & 1) & 0xffffffc000000000 |
                                        (uVar14 & 0xffffffff) << 6)) * 0x18);
      if (pcVar25 == (code *)0x0) {
        mirrored_helper(SUB81(param_1,0),true);
        return param_1_00;
      }
      uVar6 = width(param_1);
      uVar7 = height(param_1);
      this = (QImage *)&local_58;
      uVar8 = format(param_1);
      QImage(this,uVar6,uVar7,uVar8);
      FUN_0023cd3c(this,param_1);
      iVar3 = colorCount(param_1);
      if (0 < iVar3) {
        colorTable();
        setColorTable(this,local_d0);
        FUN_0023f14c(local_d0);
      }
      uVar6 = width(param_1);
      uVar7 = height(param_1);
      uVar15 = constBits(param_1);
      uVar8 = bytesPerLine(param_1);
      uVar16 = bits(this);
      uVar9 = bytesPerLine(this);
      (*pcVar25)(uVar15,uVar6,uVar7,uVar8,uVar16,uVar9);
      FUN_0023e1e8(param_1_00,this);
      goto LAB_0023d3d4;
    }
    if (param_8 == 0) {
      dVar29 = local_98;
      if (local_98 < 0.0) {
        dVar29 = -local_98;
      }
      iVar10 = FUN_001fa1e0((double)iVar4 * dVar29);
      if (dVar30 < 0.0) {
        dVar30 = -dVar30;
      }
      iVar5 = FUN_001fa1e0((double)iVar3 * dVar30);
    }
    else {
      dVar30 = local_98;
      if (local_98 < 0.0) {
        dVar30 = -local_98;
      }
      iVar10 = (int)(dVar30 * (double)iVar4 + 0.9999);
      dVar30 = local_b0;
      if (local_b0 < 0.0) {
        dVar30 = -local_b0;
      }
      iVar5 = (int)(dVar30 * (double)iVar3 + 0.9999);
    }
    bVar23 = true;
    bVar26 = 0;
  }
  else {
    iVar5 = QTransform::type((QTransform *)&local_b0);
    if (((iVar5 < 5) && (local_b0 == 0.0)) && (local_98 == 0.0)) {
      param_3 = -1.0;
      param_4 = local_a8;
      if (local_a8 == 1.0) {
        if (local_a0 == -1.0) {
          FUN_0023ce14(param_1_00,param_1);
          return param_1_00;
        }
      }
      else if ((local_a8 == -1.0) && (param_3 = local_a0, local_a0 == 1.0)) {
        FUN_0023cfec(param_1_00,param_1);
        return param_1_00;
      }
    }
    local_58 = 0;
    dStack_50 = 0.0;
    bVar26 = 1;
    local_48 = (double)iVar3;
    local_40 = (char *)(double)iVar4;
    QPolygonF::QPolygonF((QPolygonF *)local_d0,(QRectF *)&local_58);
    QTransform::map((QPolygonF *)&local_b0);
    uVar15 = local_d0[0];
    local_d0[0] = local_58;
    local_58 = uVar15;
    FUN_001fa600((QRectF *)&local_58);
    local_58 = QPolygonF::boundingRect((QPolygonF *)local_d0);
    dStack_50 = param_3;
    local_48 = param_4;
    local_40 = param_5;
    auVar31 = QRectF::toAlignedRect();
    iVar5 = (auVar31._8_4_ - auVar31._0_4_) + 1;
    iVar10 = (auVar31._12_4_ - auVar31._4_4_) + 1;
    FUN_001fa600((QPolygonF *)local_d0);
    bVar23 = false;
  }
  if (iVar5 == 0 || iVar10 == 0) goto LAB_0023d1f4;
  if (param_8 != 1 || !bVar23) {
    iVar11 = depth(param_1);
    iVar12 = bytesPerLine(param_1);
    puVar17 = (uchar *)bits(param_1);
    uVar28 = *(uint *)(*(long *)(param_1 + 0x18) + 0x30);
    if ((param_8 == 1 || bVar26 != 0) &&
       (((int)uVar28 < 4 || (cVar2 = hasAlphaChannel(param_1), cVar2 == '\0')))) {
      uVar28 = *(int *)(*(long *)(param_1 + 0x18) + 0x30) - 7;
      if (uVar28 < 0x13) {
        uVar28 = (uint)(byte)(&DAT_00426d90)[uVar28];
      }
      else {
        uVar28 = 6;
      }
    }
    this = (QImage *)local_d0;
    QImage(this,iVar5,iVar10,uVar28);
    cVar2 = isNull(this);
    if (cVar2 != '\0') {
      local_58 = 2;
      dStack_50 = 0.0;
      local_48 = 0.0;
      local_40 = "default";
      QMessageLogger::warning((char *)&local_58,"QImage: out of memory, returning null image");
LAB_0023d6d4:
      QImage(param_1_00);
      goto LAB_0023d3d4;
    }
    if (uVar28 - 1 < 3) {
      FUN_0023f3dc(local_b8 + 0x20,*(long *)(param_1 + 0x18) + 0x20);
      lVar1 = local_b8;
      *(byte *)(local_b8 + 0x60) =
           *(byte *)(local_b8 + 0x60) & 0xf8 |
           *(byte *)(local_b8 + 0x60) & 3 |
           (bVar26 | *(byte *)(*(long *)(param_1 + 0x18) + 0x60) >> 2 & 1) << 2;
      if (uVar28 != 3) goto LAB_0023d8cc;
      lVar18 = local_b8 + 0x20;
      iVar5 = *(int *)(*(long *)(local_b8 + 0x20) + 4);
      if (iVar5 < 0x100) {
        uVar27 = *(uint *)(*(long *)(local_b8 + 0x20) + 8);
        cVar2 = FUN_001f4c20();
        uVar28 = iVar5 + 1;
        uVar27 = uVar27 & 0x7fffffff;
        if (cVar2 == '\0') {
          if (uVar27 < uVar28) {
            lVar24 = 8;
            goto LAB_0023d878;
          }
        }
        else {
          lVar24 = (ulong)(uVar27 < uVar28) << 3;
LAB_0023d878:
          lVar21 = *(long *)(lVar1 + 0x20);
          iVar5 = *(int *)(lVar21 + 4);
          if (uVar27 < uVar28) {
            uVar28 = iVar5 + 1;
          }
          else {
            uVar28 = *(uint *)(lVar21 + 8) & 0x7fffffff;
          }
          FUN_0023f430(lVar18,iVar5,uVar28,lVar24);
        }
        lVar18 = *(long *)(lVar1 + 0x20);
        lVar1 = *(long *)(lVar18 + 0x10) + (long)*(int *)(lVar18 + 4) * 4;
        if (lVar18 + lVar1 != 0) {
          *(undefined4 *)(lVar18 + lVar1) = 0;
        }
        *(int *)(lVar18 + 4) = *(int *)(lVar18 + 4) + 1;
        pvVar19 = (void *)bits(this);
        __n = *(size_t *)(local_b8 + 0x10);
        iVar5 = *(int *)(*(long *)(local_b8 + 0x20) + 4) + -1;
      }
      else {
        pvVar19 = (void *)bits(this);
        __n = *(size_t *)(local_b8 + 0x10);
        iVar5 = 0;
      }
      memset(pvVar19,iVar5,__n);
LAB_0023d7e0:
      QTransform::inverted((bool *)&local_b0);
      memcpy((QTransform *)&local_b0,(QImage *)&local_58,0x58);
      if (local_e0._0_1_ == (QImage)0x0) goto LAB_0023d6d4;
      iVar5 = format(param_1);
      iVar13 = bytesPerLine(this);
      puVar20 = (uchar *)bits(this);
      qt_xForm_helper((QTransform *)&local_b0,0,(uint)(iVar5 != 1),iVar11,puVar20,iVar13,0,iVar10,
                      puVar17,iVar12,iVar3,iVar4);
    }
    else {
LAB_0023d8cc:
      pvVar19 = (void *)bits(this);
      memset(pvVar19,0,*(size_t *)(local_b8 + 0x10));
      if ((int)uVar28 < 4) goto LAB_0023d7e0;
      dVar30 = (double)devicePixelRatio(param_1);
      if (dVar30 == 1.0) {
        QImage((QImage *)&local_58,param_1);
      }
      else {
        uVar15 = constBits(param_1);
        uVar6 = width(param_1);
        uVar7 = height(param_1);
        uVar8 = format(param_1);
        QImage((QImage *)&local_58,uVar15,uVar6,uVar7,uVar8,0,0);
      }
      QPainter::QPainter(aQStack_e8,(QPaintDevice *)this);
      if (param_8 == 1) {
        QPainter::setRenderHint(aQStack_e8,1,1);
        QPainter::setRenderHint(aQStack_e8,4,1);
      }
      QPainter::setTransform(aQStack_e8,(QTransform *)&local_b0,false);
      local_e0 = 0;
      uStack_d8 = 0;
      QPainter::drawImage((QPointF *)aQStack_e8,(QImage *)&local_e0);
      QPainter::~QPainter(aQStack_e8);
      ~QImage((QImage *)&local_58);
    }
    FUN_002392c0(local_b8,*(undefined8 *)(param_1 + 0x18));
  }
  else {
    iVar3 = (int)param_1;
    if (0.0 <= local_b0) {
      if (0.0 <= local_98) {
        smoothScaled(iVar3,iVar5);
        return param_1_00;
      }
      smoothScaled(iVar3,iVar5);
      bVar23 = true;
      bVar22 = false;
    }
    else {
      if (0.0 <= local_98) {
        smoothScaled(iVar3,iVar5);
      }
      else {
        smoothScaled(iVar3,iVar5);
      }
      bVar23 = 0.0 > local_98;
      bVar22 = true;
    }
    this = (QImage *)&local_58;
    mirrored_inplace(this,bVar22,bVar23);
  }
  FUN_0023e1e8(param_1_00,this);
LAB_0023d3d4:
  ~QImage(this);
  return param_1_00;
}

