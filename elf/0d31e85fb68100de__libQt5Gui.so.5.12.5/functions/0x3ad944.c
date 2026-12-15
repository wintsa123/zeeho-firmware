// 功能：功能未能确认；可见对 QOpenGLEngineShaderManager::currentProgram、QOpenGLEngineShaderManager::getUniformLocation 的调用。
// rea decompile_all
// name: FUN_003ad944
// address: 0x3ad944
// body: available
// range: 0x3ad944-0x3ae113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ad944(undefined1 param_1 [16],double param_2,long param_3)

{
  QBrush *this;
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  QOpenGLShaderProgram *pQVar5;
  QLinearGradient *this_00;
  QConicalGradient *this_01;
  QRadialGradient *this_02;
  QColor *pQVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  double dVar15;
  QPixmap aQStack_2e0 [32];
  QTransform aQStack_2c0 [88];
  QTransform aQStack_268 [88];
  QTransform aQStack_210 [88];
  QTransform aQStack_1b8 [88];
  QTransform aQStack_160 [88];
  bool abStack_108 [88];
  float local_b0;
  float local_ac;
  undefined8 local_58;
  float fStack_50;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined8 local_48;
  char *local_40;
  
  iVar2 = *(int *)(*(long *)(param_3 + 0x268) + 4);
  if (iVar2 == 0) {
    return;
  }
  this = (QBrush *)(param_3 + 0x268);
  FUN_00332b08(aQStack_2c0,*(long *)(param_3 + 0x268) + 0x18);
  if (iVar2 == 1) {
    lVar4 = *(long *)(param_3 + 0x268);
    local_58._0_4_ = *(float *)(lVar4 + 8);
    local_58._4_4_ = (float)*(undefined8 *)(lVar4 + 0xc);
    fStack_50 = (float)((ulong)*(undefined8 *)(lVar4 + 0xc) >> 0x20);
    uStack_4c = *(undefined2 *)(lVar4 + 0x14);
    lVar4 = FUN_003b0e98(*(undefined8 *)(param_3 + 0x208));
    FUN_003b10d0((QColor *)&local_b0,(float)*(double *)(lVar4 + 0x1a0),(QVector2D *)&local_58);
    pQVar5 = (QOpenGLShaderProgram *)
             QOpenGLEngineShaderManager::currentProgram
                       (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
    iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                      (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),5);
    QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,(QColor *)&local_b0);
    goto LAB_003ada08;
  }
  if (iVar2 < 0xf) {
    lVar4 = *(long *)(param_3 + 0x268);
    local_58._0_4_ = *(float *)(lVar4 + 8);
    local_58._4_4_ = (float)*(undefined8 *)(lVar4 + 0xc);
    fStack_50 = (float)((ulong)*(undefined8 *)(lVar4 + 0xc) >> 0x20);
    uStack_4c = *(undefined2 *)(lVar4 + 0x14);
    lVar4 = FUN_003b0e98(*(undefined8 *)(param_3 + 0x208));
    FUN_003b10d0((QColor *)&local_b0,(float)*(double *)(lVar4 + 0x1a0),(QVector2D *)&local_58);
    pQVar5 = (QOpenGLShaderProgram *)
             QOpenGLEngineShaderManager::currentProgram
                       (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
    iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                      (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),1);
    QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,(QColor *)&local_b0);
    local_58._0_4_ = (float)*(int *)(param_3 + 0x220) * 0.5;
    local_58._4_4_ = (float)*(int *)(param_3 + 0x224) * 0.5;
    pQVar5 = (QOpenGLShaderProgram *)
             QOpenGLEngineShaderManager::currentProgram
                       (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
    iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                      (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),8);
    QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,(QVector2D *)&local_58);
LAB_003adaf8:
    param_2 = 0.0;
    dVar15 = 0.0;
  }
  else {
    if (iVar2 == 0xf) {
      this_00 = (QLinearGradient *)QBrush::gradient(this);
      dVar15 = (double)QLinearGradient::start(this_00);
      dVar12 = param_2;
      dVar13 = (double)QLinearGradient::finalStop(this_00);
      dVar13 = dVar13 - dVar15;
      dVar12 = dVar12 - param_2;
      local_58._0_4_ = (float)dVar13;
      local_58._4_4_ = (float)dVar12;
      fStack_50 = (float)(1.0 / (dVar12 * dVar12 + dVar13 * dVar13));
      pQVar5 = (QOpenGLShaderProgram *)
               QOpenGLEngineShaderManager::currentProgram
                         (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
      iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                        (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),6);
      QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,(QVector3D *)&local_58);
      dVar13 = param_2;
LAB_003adb84:
      local_b0 = (float)*(int *)(param_3 + 0x220) * 0.5;
      local_ac = (float)*(int *)(param_3 + 0x224) * 0.5;
      pQVar5 = (QOpenGLShaderProgram *)
               QOpenGLEngineShaderManager::currentProgram
                         (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
      iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                        (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),8);
      pQVar6 = (QColor *)&local_b0;
      param_2 = dVar13;
    }
    else {
      if (iVar2 != 0x11) {
        if (iVar2 != 0x10) {
          if (iVar2 == 0x18) {
            QBrush::texture();
            cVar1 = qHasPixmapTexture(this);
            if (cVar1 != '\0') {
              QBrush::texture();
              cVar1 = QPixmap::isQBitmap((QPixmap *)&local_58);
              QPixmap::~QPixmap((QPixmap *)&local_58);
              if (cVar1 != '\0') {
                lVar4 = *(long *)(param_3 + 0x268);
                local_58._0_4_ = *(float *)(lVar4 + 8);
                local_58._4_4_ = (float)*(undefined8 *)(lVar4 + 0xc);
                fStack_50 = (float)((ulong)*(undefined8 *)(lVar4 + 0xc) >> 0x20);
                uStack_4c = *(undefined2 *)(lVar4 + 0x14);
                lVar4 = FUN_003b0e98(*(undefined8 *)(param_3 + 0x208));
                FUN_003b10d0((QColor *)&local_b0,(float)*(double *)(lVar4 + 0x1a0),
                             (QVector2D *)&local_58);
                pQVar5 = (QOpenGLShaderProgram *)
                         QOpenGLEngineShaderManager::currentProgram
                                   (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
                iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                                  (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),1);
                QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,(QColor *)&local_b0);
              }
            }
            iVar2 = QPixmap::width(aQStack_2e0);
            iVar3 = QPixmap::height(aQStack_2e0);
            local_58 = 1.0 / (double)iVar2;
            dVar12 = 1.0 / (double)iVar3;
            fStack_50 = SUB84(dVar12,0);
            uStack_4c = (undefined2)((ulong)dVar12 >> 0x20);
            uStack_4a = (undefined2)((ulong)dVar12 >> 0x30);
            pQVar5 = (QOpenGLShaderProgram *)
                     QOpenGLEngineShaderManager::currentProgram
                               (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
            iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                              (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),0xe);
            QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,(QSizeF *)&local_58);
            local_b0 = (float)*(int *)(param_3 + 0x220) * 0.5;
            local_ac = (float)*(int *)(param_3 + 0x224) * 0.5;
            pQVar5 = (QOpenGLShaderProgram *)
                     QOpenGLEngineShaderManager::currentProgram
                               (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
            iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                              (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),8);
            QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,(QVector2D *)&local_b0);
            QPixmap::~QPixmap(aQStack_2e0);
          }
          else {
            local_58._0_4_ = 2.8026e-45;
            local_58._4_4_ = 0.0;
            fStack_50 = 0.0;
            uStack_4c = 0;
            uStack_4a = 0;
            local_48 = 0;
            local_40 = "default";
            QMessageLogger::warning
                      ((char *)&local_58,"QOpenGL2PaintEngineEx: Unimplemented fill style");
          }
          goto LAB_003adaf8;
        }
        this_02 = (QRadialGradient *)QBrush::gradient(this);
        dVar12 = (double)QRadialGradient::center(this_02);
        dVar13 = param_2;
        dVar15 = (double)QRadialGradient::focalPoint(this_02);
        dVar7 = (double)QRadialGradient::centerRadius(this_02);
        dVar8 = (double)QRadialGradient::focalRadius(this_02);
        param_2 = param_2 - dVar13;
        local_58 = dVar12 - dVar15;
        fStack_50 = SUB84(param_2,0);
        uStack_4c = (undefined2)((ulong)param_2 >> 0x20);
        uStack_4a = (undefined2)((ulong)param_2 >> 0x30);
        pQVar5 = (QOpenGLShaderProgram *)
                 QOpenGLEngineShaderManager::currentProgram
                           (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
        iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                          (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),9);
        QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,(QPointF *)&local_58);
        dVar12 = (double)CONCAT26(uStack_4a,CONCAT24(uStack_4c,fStack_50));
        fVar14 = (float)((-(local_58 * local_58) - dVar12 * dVar12) +
                        (dVar7 - dVar8) * (dVar7 - dVar8));
        pQVar5 = (QOpenGLShaderProgram *)
                 QOpenGLEngineShaderManager::currentProgram
                           (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
        iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                          (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),10);
        QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,fVar14);
        pQVar5 = (QOpenGLShaderProgram *)
                 QOpenGLEngineShaderManager::currentProgram
                           (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
        iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                          (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),0xb);
        QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,1.0 / (fVar14 + fVar14));
        pQVar5 = (QOpenGLShaderProgram *)
                 QOpenGLEngineShaderManager::currentProgram
                           (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
        iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                          (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),0xc);
        dVar12 = (double)QRadialGradient::focalRadius(this_02);
        dVar7 = (double)QRadialGradient::focalRadius(this_02);
        QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,(float)(dVar12 * dVar7));
        pQVar5 = (QOpenGLShaderProgram *)
                 QOpenGLEngineShaderManager::currentProgram
                           (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
        iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                          (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),0xd);
        dVar12 = (double)QRadialGradient::centerRadius(this_02);
        dVar7 = (double)QRadialGradient::focalRadius(this_02);
        dVar8 = (double)QRadialGradient::focalRadius(this_02);
        dVar9 = (double)QRadialGradient::focalRadius(this_02);
        dVar10 = (double)QRadialGradient::centerRadius(this_02);
        dVar11 = (double)QRadialGradient::focalRadius(this_02);
        QOpenGLShaderProgram::setUniformValue
                  (pQVar5,iVar2,(float)(((dVar12 - dVar7) + (dVar12 - dVar7)) * dVar8),(float)dVar9,
                   (float)(dVar10 - dVar11));
        goto LAB_003adb84;
      }
      this_01 = (QConicalGradient *)QBrush::gradient(this);
      dVar15 = (double)QConicalGradient::center(this_01);
      dVar12 = (double)QConicalGradient::angle(this_01);
      pQVar5 = (QOpenGLShaderProgram *)
               QOpenGLEngineShaderManager::currentProgram
                         (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
      iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                        (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),7);
      QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,-(float)(dVar12 * 0.017453292519943295));
      local_58._0_4_ = (float)*(int *)(param_3 + 0x220) * 0.5;
      local_58._4_4_ = (float)*(int *)(param_3 + 0x224) * 0.5;
      pQVar5 = (QOpenGLShaderProgram *)
               QOpenGLEngineShaderManager::currentProgram
                         (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
      iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                        (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),8);
      pQVar6 = (QColor *)&local_58;
    }
    QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,(QVector2D *)pQVar6);
  }
  lVar4 = FUN_003b0e98(*(undefined8 *)(param_3 + 0x208));
  FUN_00332b08(aQStack_268,lVar4 + 0xd0);
  QTransform::translate(aQStack_268,*(double *)(lVar4 + 0x10),*(double *)(lVar4 + 0x18));
  QTransform::QTransform(aQStack_210,1.0,0.0,0.0,1.0,-dVar15,-param_2);
  iVar2 = *(int *)(param_3 + 0x224);
  cVar1 = QOpenGLPaintDevice::paintFlipped(*(QOpenGLPaintDevice **)(param_3 + 0x218));
  if (cVar1 == '\0') {
    dVar13 = (double)iVar2;
    dVar12 = -1.0;
  }
  else {
    dVar13 = 0.0;
    dVar12 = 1.0;
  }
  QTransform::QTransform(aQStack_1b8,1.0,0.0,0.0,dVar12,0.0,dVar13);
  QTransform::operator*(aQStack_2c0,aQStack_268);
  QTransform::inverted(abStack_108);
  QTransform::operator*(aQStack_1b8,(QTransform *)&local_b0);
  QTransform::operator*((QTransform *)&local_58,aQStack_210);
  pQVar5 = (QOpenGLShaderProgram *)
           QOpenGLEngineShaderManager::currentProgram
                     (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
  iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                    (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),0xf);
  QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,aQStack_160);
  pQVar5 = (QOpenGLShaderProgram *)
           QOpenGLEngineShaderManager::currentProgram
                     (*(QOpenGLEngineShaderManager **)(param_3 + 0x210));
  iVar2 = QOpenGLEngineShaderManager::getUniformLocation
                    (*(QOpenGLEngineShaderManager **)(param_3 + 0x210),0x10);
  QOpenGLShaderProgram::setUniformValue(pQVar5,iVar2,0);
LAB_003ada08:
  *(undefined1 *)(param_3 + 0x23e) = 0;
  return;
}

