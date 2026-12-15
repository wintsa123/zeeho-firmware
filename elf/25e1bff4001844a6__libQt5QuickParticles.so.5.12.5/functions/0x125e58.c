// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QtQml::qmlInfo 的调用。
// rea decompile_all
// name: FUN_00125e58
// address: 0x125e58
// body: available
// range: 0x125e58-0x126bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00125e58(QObject *param_1,undefined8 *param_2)

{
  short sVar1;
  short sVar2;
  QObject *pQVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  char *pcVar14;
  QSGMaterial *pQVar15;
  undefined8 uVar16;
  QSGGeometryNode *this;
  undefined8 *puVar17;
  QSGGeometry *this_00;
  ulong uVar18;
  undefined2 *puVar19;
  short sVar20;
  AttributeSet *pAVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  ulong uVar26;
  AttributeSet *local_100;
  int *local_c8;
  int local_bc;
  QSGGeometryNode *local_b8;
  float local_b0;
  float local_ac;
  QDebug aQStack_a8 [8];
  QImage aQStack_a0 [24];
  char *local_88;
  QImage aQStack_80 [24];
  char *local_68;
  QImage aQStack_60 [24];
  char *local_48;
  QImage aQStack_40 [24];
  char *local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  long local_10;
  char *local_8;
  
  lVar11 = QOpenGLContext::currentContext();
  if (lVar11 == 0) {
    return;
  }
  if (0xffff < *(int *)(param_1 + 0x28) * 4) {
    QtQml::qmlInfo(param_1);
    FUN_001289cc((QQmlInfo *)&local_20,
                 "ImageParticle: Too many particles - maximum 16383 per ImageParticle");
    QQmlInfo::~QQmlInfo((QQmlInfo *)&local_20);
    return;
  }
  if (*(int *)(param_1 + 0x28) < 1) {
    return;
  }
  param_1[0x16c] = *(QObject *)(*(long *)(param_1 + 0x20) + 0x161);
  iVar8 = FUN_001288b4(param_1 + 0x140);
  if ((iVar8 == 0) && (param_1[0x160] == (QObject)0x0)) {
    if (((*(long *)(param_1 + 0x88) == 0) && (*(long *)(param_1 + 0x90) == 0)) &&
       (*(long *)(param_1 + 0x98) == 0)) {
      if ((((param_1[0x128] == (QObject)0x0) && (*(double *)(param_1 + 0x108) == 0.0)) &&
          ((*(double *)(param_1 + 0x110) == 0.0 &&
           ((*(double *)(param_1 + 0x118) == 0.0 && (*(double *)(param_1 + 0x120) == 0.0)))))) &&
         ((*(long *)(param_1 + 0x130) == 0 && (*(long *)(param_1 + 0x138) == 0)))) {
        if (((((*(double *)(param_1 + 0xe0) == 0.0) && (*(double *)(param_1 + 0xe8) == 1.0)) &&
             (*(int *)(param_1 + 0xa0) == 0)) &&
            ((*(double *)(param_1 + 0xb0) == 0.0 && (*(double *)(param_1 + 0xf0) == 0.0)))) &&
           ((*(double *)(param_1 + 0x100) == 0.0 && (*(double *)(param_1 + 0xf8) == 0.0)))) {
          uVar9 = 1;
        }
        else {
          uVar9 = 2;
        }
      }
      else {
        uVar9 = 3;
      }
    }
    else {
      uVar9 = 4;
    }
  }
  else {
    uVar9 = 5;
  }
  *(undefined4 *)(param_1 + 0x164) = uVar9;
  lVar11 = FUN_00128c60(param_1);
  piVar25 = *(int **)(lVar11 + 8);
  piVar4 = piVar25 + *(int *)(lVar11 + 4);
  for (; piVar4 != piVar25; piVar25 = piVar25 + 1) {
    lVar12 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x48) + (long)*piVar25 * 8);
    lVar11 = *(long *)(lVar12 + 0x10);
    lVar12 = lVar11 + (long)*(int *)(lVar12 + 0xc) * 8;
    for (; lVar12 != lVar11; lVar11 = lVar11 + 8) {
      plVar13 = (long *)QMetaObject::cast((QObject *)&PTR_PTR_00170668);
      if (plVar13 != (long *)0x0) {
        iVar8 = *(int *)((long)plVar13 + 0x164);
        iVar10 = *(int *)(param_1 + 0x164);
        if (iVar10 < iVar8) {
          if (iVar8 < 4) {
            *(int *)(param_1 + 0x164) = iVar8;
          }
          else if (iVar10 < 3) {
            *(undefined4 *)(param_1 + 0x164) = 3;
          }
        }
        else if (iVar8 < iVar10) {
          (**(code **)(*plVar13 + 0x170))();
        }
      }
    }
  }
  QOpenGLContext::currentContext();
  plVar13 = (long *)QOpenGLContext::functions();
  pcVar14 = (char *)(**(code **)(*plVar13 + 0xd0))(0x1f00);
  if (((*(int *)(param_1 + 0x164) < 3) && (pcVar14 != (char *)0x0)) &&
     (pcVar14 = strstr(pcVar14,"nouveau"), pcVar14 != (char *)0x0)) {
    *(undefined4 *)(param_1 + 0x164) = 3;
  }
  if ((1 < *(int *)(param_1 + 0x164)) && (*(int *)(param_1 + 0xa0) == 0)) {
    QColor::QColor((QColor *)&local_20,3);
    *(undefined4 *)(param_1 + 0xa0) = local_20;
    *(ulong *)(param_1 + 0xa4) = CONCAT44(uStack_18,uStack_1c);
    *(undefined2 *)(param_1 + 0xac) = uStack_14;
  }
  FUN_00124a58(param_1);
  if (*(long *)(param_1 + 0xd8) != 0) {
    *(undefined8 *)(param_1 + 0xd8) = 0;
  }
  QImage::QImage(aQStack_a0);
  QImage::QImage(aQStack_80);
  QImage::QImage(aQStack_60);
  QImage::QImage(aQStack_40);
  switch(*(undefined4 *)(param_1 + 0x164)) {
  case 2:
    bVar6 = false;
    goto LAB_001263bc;
  case 3:
    bVar6 = false;
    goto LAB_00126370;
  case 4:
    bVar6 = false;
    break;
  case 5:
    if (*(long *)(param_1 + 0x148) == 0) {
      local_20 = 2;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_12 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
      bVar6 = false;
      FUN_001289cc(aQStack_a8,"ImageParticle: No sprite engine...");
      QDebug::~QDebug(aQStack_a8);
    }
    else {
      QQuickSpriteEngine::assembledImage((int)*(long *)(param_1 + 0x148));
      pcVar14 = local_28;
      local_28 = local_8;
      local_8 = pcVar14;
      QImage::~QImage((QImage *)&local_20);
      cVar7 = QImage::isNull();
      if (cVar7 != '\0') goto LAB_0012680c;
      bVar6 = true;
    }
    pQVar15 = operator_new(0x250);
    QSGMaterial::QSGMaterial(pQVar15);
    *(QSGMaterial **)(param_1 + 0xd8) = pQVar15;
    *(undefined ***)pQVar15 = &PTR_FUN_00170228;
    *(undefined8 *)(pQVar15 + 0x18) = 0;
    *(undefined8 *)(pQVar15 + 0x20) = 0;
    *(code **)(pQVar15 + 0x248) = FUN_001294b0;
    *(undefined8 *)(pQVar15 + 0x238) = 0xbff0000000000000;
    *(undefined8 *)(pQVar15 + 0x240) = 0xbff0000000000000;
    if (bVar6) {
      uVar16 = FUN_00128c8c(aQStack_40);
      *(undefined8 *)(pQVar15 + 0x18) = uVar16;
    }
    uVar16 = QImage::size();
    iVar8 = QImage::metric(aQStack_40,0xc);
    iVar10 = FUN_00128800((double)(int)uVar16 / ((double)iVar8 * 1.52587890625e-05));
    iVar8 = FUN_00128800((double)(int)((ulong)uVar16 >> 0x20) / ((double)iVar8 * 1.52587890625e-05))
    ;
    lVar12 = *(long *)(param_1 + 0xd8);
    *(double *)(lVar12 + 0x238) = (double)iVar10;
    lVar11 = *(long *)(param_1 + 0x148);
    *(double *)(lVar12 + 0x240) = (double)iVar8;
    if (lVar11 != 0) {
      QQuickStochasticEngine::setCount((int)lVar11);
    }
    break;
  default:
    bVar6 = false;
    goto LAB_00126408;
  }
  if (*(long *)(param_1 + 0xd8) == 0) {
    pQVar15 = operator_new(0x250);
    QSGMaterial::QSGMaterial(pQVar15);
    *(QSGMaterial **)(param_1 + 0xd8) = pQVar15;
    *(undefined ***)pQVar15 = &PTR_FUN_0016ffd8;
    *(undefined8 *)(pQVar15 + 0x18) = 0;
    *(undefined8 *)(pQVar15 + 0x20) = 0;
    *(code **)(pQVar15 + 0x248) = FUN_00129098;
    *(undefined8 *)(pQVar15 + 0x238) = 0xbff0000000000000;
    *(undefined8 *)(pQVar15 + 0x240) = 0xbff0000000000000;
  }
  if (*(long *)(param_1 + 0x88) != 0) {
    cVar7 = QQuickPixmap::isReady();
    if (cVar7 == '\0') {
      QtQml::qmlWarning(param_1);
      FUN_001289cc((QImage *)&local_20,"Error loading color table: ");
      QQuickPixmap::error();
      FUN_00128bf0((QImage *)&local_20,aQStack_a8);
      FUN_001221cc(aQStack_a8);
      QQmlInfo::~QQmlInfo((QQmlInfo *)&local_20);
    }
    else {
      QQuickPixmap::image();
      pcVar14 = local_88;
      local_88 = local_8;
      local_8 = pcVar14;
      QImage::~QImage((QImage *)&local_20);
    }
  }
  if (*(long *)(param_1 + 0x90) != 0) {
    cVar7 = QQuickPixmap::isReady();
    if (cVar7 == '\0') {
      QtQml::qmlWarning(param_1);
      FUN_001289cc((QImage *)&local_20,"Error loading size table: ");
      QQuickPixmap::error();
      FUN_00128bf0((QImage *)&local_20,aQStack_a8);
      FUN_001221cc(aQStack_a8);
      QQmlInfo::~QQmlInfo((QQmlInfo *)&local_20);
    }
    else {
      QQuickPixmap::image();
      pcVar14 = local_68;
      local_68 = local_8;
      local_8 = pcVar14;
      QImage::~QImage((QImage *)&local_20);
    }
  }
  if (*(long *)(param_1 + 0x98) != 0) {
    cVar7 = QQuickPixmap::isReady();
    if (cVar7 == '\0') {
      QtQml::qmlWarning(param_1);
      FUN_001289cc((QImage *)&local_20,"Error loading opacity table: ");
      QQuickPixmap::error();
      FUN_00128bf0((QImage *)&local_20,aQStack_a8);
      FUN_001221cc(aQStack_a8);
      QQmlInfo::~QQmlInfo((QQmlInfo *)&local_20);
    }
    else {
      QQuickPixmap::image();
      pcVar14 = local_48;
      local_48 = local_8;
      local_8 = pcVar14;
      QImage::~QImage((QImage *)&local_20);
    }
  }
  cVar7 = QImage::isNull();
  if (cVar7 != '\0') {
    QImage::QImage((QImage *)&local_20,1,1,6);
    pcVar14 = local_88;
    local_88 = local_8;
    local_8 = pcVar14;
    QImage::~QImage((QImage *)&local_20);
    QImage::fill(aQStack_a0,3);
  }
  lVar11 = *(long *)(param_1 + 0xd8);
  uVar16 = FUN_00128c8c(aQStack_a0);
  *(undefined8 *)(lVar11 + 0x20) = uVar16;
  FUN_00125d8c(*(long *)(param_1 + 0xd8) + 0x28,aQStack_80,0x40);
  FUN_00125d8c(*(long *)(param_1 + 0xd8) + 0x128,aQStack_60,0x40);
LAB_00126370:
  if (*(long *)(param_1 + 0xd8) == 0) {
    pQVar15 = operator_new(0x250);
    QSGMaterial::QSGMaterial(pQVar15);
    *(QSGMaterial **)(param_1 + 0xd8) = pQVar15;
    *(undefined ***)pQVar15 = &PTR_FUN_00170100;
    *(undefined8 *)(pQVar15 + 0x18) = 0;
    *(undefined8 *)(pQVar15 + 0x20) = 0;
    *(code **)(pQVar15 + 0x248) = FUN_00129264;
    *(undefined8 *)(pQVar15 + 0x238) = 0xbff0000000000000;
    *(undefined8 *)(pQVar15 + 0x240) = 0xbff0000000000000;
  }
LAB_001263bc:
  if (*(long *)(param_1 + 0xd8) == 0) {
    pQVar15 = operator_new(0x250);
    QSGMaterial::QSGMaterial(pQVar15);
    *(QSGMaterial **)(param_1 + 0xd8) = pQVar15;
    *(undefined ***)pQVar15 = &PTR_FUN_00170350;
    *(undefined8 *)(pQVar15 + 0x18) = 0;
    *(undefined8 *)(pQVar15 + 0x20) = 0;
    *(code **)(pQVar15 + 0x248) = FUN_0012963c;
    *(undefined8 *)(pQVar15 + 0x238) = 0xbff0000000000000;
    *(undefined8 *)(pQVar15 + 0x240) = 0xbff0000000000000;
  }
LAB_00126408:
  if (*(long *)(param_1 + 0xd8) == 0) {
    pQVar15 = operator_new(0x250);
    QSGMaterial::QSGMaterial(pQVar15);
    *(QSGMaterial **)(param_1 + 0xd8) = pQVar15;
    *(undefined ***)pQVar15 = &PTR_FUN_00170478;
    *(undefined8 *)(pQVar15 + 0x18) = 0;
    *(undefined8 *)(pQVar15 + 0x20) = 0;
    *(code **)(pQVar15 + 0x248) = FUN_00129788;
    *(undefined8 *)(pQVar15 + 0x238) = 0xbff0000000000000;
    *(undefined8 *)(pQVar15 + 0x240) = 0xbff0000000000000;
  }
  if (!bVar6) {
    if ((*(long *)(param_1 + 0x80) == 0) || (cVar7 = QQuickPixmap::isReady(), cVar7 == '\0')) {
      if (*(long *)(param_1 + 0x80) != 0) {
        QtQml::qmlWarning(param_1);
        QQuickPixmap::error();
        FUN_00128bf0((QQmlInfo *)&local_20,aQStack_a8);
        FUN_001221cc(aQStack_a8);
        QQmlInfo::~QQmlInfo((QQmlInfo *)&local_20);
      }
      if (*(long **)(param_1 + 0xd8) != (long *)0x0) {
        (**(code **)(**(long **)(param_1 + 0xd8) + 8))();
      }
      goto LAB_0012680c;
    }
    QQuickPixmap::image();
    lVar11 = *(long *)(param_1 + 0xd8);
    uVar16 = FUN_00128c8c((QImage *)&local_20);
    *(undefined8 *)(lVar11 + 0x18) = uVar16;
    QImage::~QImage((QImage *)&local_20);
  }
  pQVar3 = param_1 + 0xb8;
  QSGTexture::setFiltering(*(undefined8 *)(*(long *)(param_1 + 0xd8) + 0x18),2);
  lVar11 = *(long *)(param_1 + 0xd8);
  *(double *)(lVar11 + 0x230) = (double)*(uint *)(param_1 + 0x170);
  QSGMaterial::setFlag(lVar11,0xf,1);
  FUN_00129f64(pQVar3);
  lVar11 = FUN_00128c60(param_1);
  local_c8 = *(int **)(lVar11 + 8);
  piVar25 = local_c8 + *(int *)(lVar11 + 4);
  local_100 = (AttributeSet *)&DAT_00175e50;
  for (; piVar25 != local_c8; local_c8 = local_c8 + 1) {
    local_bc = *local_c8;
    iVar8 = *(int *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x48) + (long)local_bc * 8) +
                    0x98);
    this = operator_new(0x90);
    QSGGeometryNode::QSGGeometryNode(this);
    local_b8 = this;
    QSGGeometryNode::setMaterial((QSGMaterial *)this);
    QSGNode::markDirty(local_b8,0x2000);
    FUN_0012a6cc(pQVar3,&local_bc,&local_b8);
    FUN_0012a938(param_1 + 0xc0,&local_bc,param_1 + 0xd0);
    uVar16 = CONCAT44(local_bc,*(undefined4 *)(param_1 + 0xd0));
    cVar7 = FUN_00120430(*(undefined8 *)(param_1 + 200));
    if (cVar7 == '\0') {
      puVar17 = (undefined8 *)QListData::append();
    }
    else {
      puVar17 = (undefined8 *)FUN_0012aacc(param_1 + 200,0x7fffffff,1);
    }
    *puVar17 = uVar16;
    iVar5 = iVar8 << 2;
    iVar24 = iVar8 * 6;
    *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + iVar8;
    iVar10 = *(int *)(param_1 + 0x164);
    iVar22 = iVar5;
    if (iVar10 == 5) {
      this_00 = operator_new(0x80);
      pAVar21 = (AttributeSet *)&DAT_00175e20;
    }
    else if ((iVar10 == 4) || (iVar10 == 3)) {
      this_00 = operator_new(0x80);
      pAVar21 = (AttributeSet *)&DAT_00175e30;
    }
    else {
      iVar22 = iVar8;
      if (iVar10 == 2) {
        this_00 = operator_new(0x80);
        iVar24 = 0;
        pAVar21 = (AttributeSet *)&DAT_00175e40;
      }
      else {
        this_00 = operator_new(0x80);
        iVar24 = 0;
        pAVar21 = local_100;
      }
    }
    QSGGeometry::QSGGeometry(this_00,pAVar21,iVar22,iVar24,0x1403);
    QSGNode::setFlag(local_b8,0x10000,1);
    QSGBasicGeometryNode::setGeometry((QSGGeometry *)local_b8);
    if (*(int *)(param_1 + 0x164) < 3) {
      QSGGeometry::setDrawingMode((uint)this_00);
      if (param_1[0x16c] != (QObject)0x0) {
        QOpenGLContext::currentContext();
        plVar13 = (long *)QOpenGLContext::functions();
        (**(code **)(*plVar13 + 0xc0))(0x846d,&local_b0);
        local_10 = 0;
        local_20 = 2;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        uStack_12 = 0;
        local_8 = "default";
        QMessageLogger::debug();
        puVar17 = (undefined8 *)
                  FUN_001289cc(aQStack_a8,"Using point sprites, GL_ALIASED_POINT_SIZE_RANGE ");
        QTextStream::operator<<((QTextStream *)*puVar17,local_b0);
        uVar16 = FUN_00128970(puVar17);
        puVar17 = (undefined8 *)FUN_001289cc(uVar16,&DAT_001500e7);
        QTextStream::operator<<((QTextStream *)*puVar17,local_ac);
        FUN_00128970(puVar17);
        QDebug::~QDebug(aQStack_a8);
      }
    }
    else {
      QSGGeometry::setDrawingMode((uint)this_00);
    }
    for (iVar10 = 0; iVar10 < iVar8; iVar10 = iVar10 + 1) {
      (**(code **)(*(long *)param_1 + 0x180))(param_1,local_bc,iVar10);
    }
    iVar10 = *(int *)(param_1 + 0x164);
    if (iVar10 == 5) {
      uVar18 = *(ulong *)(this_00 + 0x20);
      uVar26 = uVar18 + (long)iVar5 * 0x6c;
      for (; uVar18 < uVar26; uVar18 = uVar18 + 0x1b0) {
        *(undefined4 *)(uVar18 + 8) = 0;
        *(undefined4 *)(uVar18 + 0xc) = 0;
        *(undefined4 *)(uVar18 + 0x74) = 0x3f800000;
        *(undefined4 *)(uVar18 + 0x78) = 0;
        *(undefined4 *)(uVar18 + 0xe0) = 0;
        *(undefined4 *)(uVar18 + 0xe4) = 0x3f800000;
        *(undefined4 *)(uVar18 + 0x14c) = 0x3f800000;
        *(undefined4 *)(uVar18 + 0x150) = 0x3f800000;
      }
LAB_00126934:
      puVar19 = (undefined2 *)QSGGeometry::indexData();
      sVar20 = 1;
      for (uVar23 = 0; (int)uVar23 < iVar8; uVar23 = uVar23 + 1) {
        puVar19[1] = sVar20;
        *puVar19 = (short)((uVar23 & 0x3fff) << 2);
        sVar1 = sVar20 + 2;
        sVar2 = sVar20 + 1;
        puVar19[3] = sVar20;
        sVar20 = sVar20 + 4;
        puVar19[4] = sVar1;
        puVar19[2] = sVar2;
        puVar19[5] = sVar2;
        puVar19 = puVar19 + 6;
      }
    }
    else {
      if ((iVar10 == 4) || (iVar10 == 3)) {
        FUN_00123b48(*(undefined8 *)(this_00 + 0x20),iVar5);
      }
      if (2 < *(int *)(param_1 + 0x164)) goto LAB_00126934;
    }
  }
  if (*(int *)(param_1 + 0x164) == 5) {
    FUN_0012505c(0,param_1);
  }
  FUN_0012ab84(&local_20,pQVar3);
  while (((int)local_8 != 0 &&
         (lVar11 = CONCAT26(uStack_12,CONCAT24(uStack_14,uStack_18)), lVar11 != local_10))) {
    lVar11 = *(long *)(lVar11 + 0x10);
    for (; (int)local_8 != 0; local_8 = (char *)((ulong)local_8 & 0xffffffff00000000)) {
      lVar12 = FUN_0012a654(pQVar3);
      if (*(long *)(lVar12 + 0x10) == lVar11) {
        QSGNode::setFlag(lVar11,0x20000,1);
      }
      else {
        lVar12 = FUN_0012a654(pQVar3);
        QSGNode::appendChildNode(*(QSGNode **)(lVar12 + 0x10));
      }
    }
    FUN_0012a000(&uStack_18);
    local_8 = (char *)((ulong)local_8 ^ 1);
  }
  FUN_00129d6c(&local_20);
  lVar11 = FUN_0012a654(pQVar3);
  *param_2 = *(undefined8 *)(lVar11 + 0x10);
  QQuickItem::update();
LAB_0012680c:
  QImage::~QImage(aQStack_40);
  QImage::~QImage(aQStack_60);
  QImage::~QImage(aQStack_80);
  QImage::~QImage(aQStack_a0);
  return;
}

