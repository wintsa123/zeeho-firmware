// 功能：功能未能确认；可见对 QPen::isSolid、QBrush::QBrush 的调用。
// rea decompile_all
// name: FUN_00337a94
// address: 0x337a94
// body: available
// range: 0x337a94-0x338193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00337a94(long param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  byte bVar8;
  char cVar9;
  char cVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  QBrush *this;
  double dVar16;
  long local_80;
  long local_78 [4];
  QPixmap aQStack_58 [88];
  
  if ((*(uint *)(param_2 + 8) & 0x203) == 0) {
    bVar5 = true;
    bVar2 = false;
    bVar3 = false;
    bVar1 = false;
    bVar8 = 0;
    bVar4 = false;
    cVar7 = '\0';
  }
  else {
    cVar7 = QPen::isSolid((QPen *)(param_2 + 0x40));
    if ((cVar7 == '\0') && ((*(uint *)(*(long *)(param_1 + 0xa8) + 0x10) >> 0xb & 1) == 0)) {
      uVar12 = *(uint *)(param_2 + 0x1c0) | 0x800;
    }
    else {
      uVar12 = *(uint *)(param_2 + 0x1c0) & 0xfffff7ff;
    }
    *(uint *)(param_2 + 0x1c0) = uVar12;
    if (*(int *)(*(long *)(param_2 + 0x40) + 0x18) == 0) {
      QBrush::QBrush((QBrush *)&local_80,0);
    }
    else {
      QBrush::QBrush((QBrush *)&local_80,(QBrush *)(*(long *)(param_2 + 0x40) + 0x10));
    }
    this = (QBrush *)(param_2 + 0x48);
    iVar14 = *(int *)(*(long *)this + 4);
    iVar15 = *(int *)(local_80 + 4);
    bVar8 = iVar15 != 0 && iVar15 < 0xf;
    if (((iVar15 == 0 || iVar15 >= 0xf) ||
        (iVar13 = QColor::alpha((QColor *)(local_80 + 8)), iVar13 == 0xff)) ||
       (cVar7 = QBrush::isOpaque((QBrush *)&local_80), cVar7 != '\0')) {
      if ((iVar14 == 0 || 0xe < iVar14) ||
         (iVar13 = QColor::alpha((QColor *)(*(long *)(param_2 + 0x48) + 8)), iVar13 == 0xff)) {
        bVar8 = 0;
      }
      else {
        bVar8 = QBrush::isOpaque(this);
        bVar8 = bVar8 ^ 1;
      }
    }
    bVar4 = iVar14 == 0xf || iVar15 == 0xf;
    bVar1 = iVar14 == 0x10 || iVar15 == 0x10;
    if (iVar14 == 0x10 || iVar15 == 0x10) {
      cVar7 = qt_isExtendedRadialGradient((QBrush *)&local_80);
      if (cVar7 == '\0') {
        cVar7 = qt_isExtendedRadialGradient(this);
      }
    }
    else {
      cVar7 = '\0';
    }
    bVar3 = iVar14 == 0x11 || iVar15 == 0x11;
    bVar5 = iVar15 - 2U < 0xd;
    bVar2 = iVar15 == 0x18 || bVar5;
    if (iVar15 != 0x18 && !bVar5) {
      bVar2 = iVar14 == 0x18 || iVar14 - 2U < 0xd;
    }
    if (*(int *)(local_80 + 4) == 0x18) {
      cVar9 = qHasPixmapTexture((QBrush *)&local_80);
      if (cVar9 == '\0') {
        QBrush::textureImage();
        cVar9 = QImage::hasAlphaChannel((QImage *)aQStack_58);
        QImage::~QImage((QImage *)aQStack_58);
      }
      else {
        QBrush::texture();
        iVar14 = QPixmap::depth((QPixmap *)local_78);
        if (iVar14 < 2) {
          cVar9 = '\0';
        }
        else {
          QBrush::texture();
          cVar9 = QPixmap::hasAlpha(aQStack_58);
          QPixmap::~QPixmap(aQStack_58);
        }
        QPixmap::~QPixmap((QPixmap *)local_78);
      }
    }
    else {
      cVar9 = '\0';
    }
    if (*(int *)(*(long *)(param_2 + 0x48) + 4) == 0x18) {
      cVar10 = qHasPixmapTexture(this);
      if (cVar10 == '\0') {
        QBrush::textureImage();
        cVar10 = QImage::hasAlphaChannel((QImage *)aQStack_58);
        QImage::~QImage((QImage *)aQStack_58);
      }
      else {
        QBrush::texture();
        iVar14 = QPixmap::depth((QPixmap *)local_78);
        if (iVar14 < 2) {
          cVar10 = '\0';
        }
        else {
          QBrush::texture();
          cVar10 = QPixmap::hasAlpha(aQStack_58);
          QPixmap::~QPixmap(aQStack_58);
        }
        QPixmap::~QPixmap((QPixmap *)local_78);
      }
    }
    else {
      cVar10 = '\0';
    }
    if ((((*(int *)(local_80 + 4) == 0x18) && (cVar9 != '\0')) ||
        ((*(int *)(*(long *)(param_2 + 0x48) + 4) == 0x18 && (cVar10 != '\0')))) &&
       ((*(uint *)(*(long *)(param_1 + 0xa8) + 0x10) >> 0xd & 1) == 0)) {
      uVar12 = *(uint *)(param_2 + 0x1c0) | 0x2000;
    }
    else {
      uVar12 = *(uint *)(param_2 + 0x1c0) & 0xffffdfff;
    }
    *(uint *)(param_2 + 0x1c0) = uVar12;
    QBrush::~QBrush((QBrush *)&local_80);
    bVar5 = false;
  }
  if (((*(uint *)(param_2 + 8) & 0x1220) == 0) && (bVar5)) {
    return;
  }
  if ((*(uint *)(param_2 + 8) >> 6 & 1) == 0) {
    iVar14 = QTransform::type((QTransform *)(param_2 + 0xd0));
    if (iVar14 < 1) {
      bVar11 = 0;
      bVar5 = false;
    }
    else {
      bVar11 = QTransform::isAffine();
      bVar5 = true;
      bVar11 = bVar11 ^ 1;
    }
  }
  else {
    iVar14 = FUN_003406e4((QTransform *)(param_2 + 0xd0));
    bVar5 = iVar14 != 0;
    bVar11 = QTransform::isAffine();
    bVar11 = bVar11 ^ 1;
  }
  FUN_00332b08((QTransform *)aQStack_58,*(long *)(param_2 + 0x48) + 0x18);
  iVar14 = QTransform::type((QTransform *)aQStack_58);
  QPen::brush();
  FUN_00332b08((QTransform *)aQStack_58,local_78[0] + 0x18);
  iVar15 = QTransform::type((QTransform *)aQStack_58);
  QBrush::~QBrush((QBrush *)local_78);
  if (bVar2) {
    bVar6 = bVar5;
    if (iVar14 != 0) {
      bVar6 = true;
    }
    if (!bVar6) {
      bVar6 = iVar15 != 0;
    }
  }
  else {
    bVar6 = false;
  }
  if ((bVar8 == 0) || ((*(uint *)(*(long *)(param_1 + 0xa8) + 0x10) >> 7 & 1) != 0)) {
    uVar12 = *(uint *)(param_2 + 0x1c0) & 0xffffff7f;
  }
  else {
    uVar12 = *(uint *)(param_2 + 0x1c0) | 0x80;
  }
  *(uint *)(param_2 + 0x1c0) = uVar12;
  if ((bVar4) && ((*(uint *)(*(long *)(param_1 + 0xa8) + 0x10) >> 4 & 1) == 0)) {
    uVar12 = *(uint *)(param_2 + 0x1c0) | 0x10;
  }
  else {
    uVar12 = *(uint *)(param_2 + 0x1c0) & 0xffffffef;
  }
  *(uint *)(param_2 + 0x1c0) = uVar12;
  if ((cVar7 != '\0') || ((bVar1 && ((*(uint *)(*(long *)(param_1 + 0xa8) + 0x10) >> 5 & 1) == 0))))
  {
    uVar12 = *(uint *)(param_2 + 0x1c0) | 0x20;
  }
  else {
    uVar12 = *(uint *)(param_2 + 0x1c0) & 0xffffffdf;
  }
  *(uint *)(param_2 + 0x1c0) = uVar12;
  if ((bVar3) && ((*(uint *)(*(long *)(param_1 + 0xa8) + 0x10) >> 6 & 1) == 0)) {
    uVar12 = *(uint *)(param_2 + 0x1c0) | 0x40;
  }
  else {
    uVar12 = *(uint *)(param_2 + 0x1c0) & 0xffffffbf;
  }
  *(uint *)(param_2 + 0x1c0) = uVar12;
  if ((bVar2) && ((*(uint *)(*(long *)(param_1 + 0xa8) + 0x10) >> 3 & 1) == 0)) {
    uVar12 = *(uint *)(param_2 + 0x1c0) | 8;
  }
  else {
    uVar12 = *(uint *)(param_2 + 0x1c0) & 0xfffffff7;
  }
  *(uint *)(param_2 + 0x1c0) = uVar12;
  if ((bVar6) && ((*(uint *)(*(long *)(param_1 + 0xa8) + 0x10) >> 1 & 1) == 0)) {
    uVar12 = *(uint *)(param_2 + 0x1c0) | 2;
  }
  else {
    uVar12 = *(uint *)(param_2 + 0x1c0) & 0xfffffffd;
  }
  *(uint *)(param_2 + 0x1c0) = uVar12;
  if ((bVar5) && ((*(uint *)(*(long *)(param_1 + 0xa8) + 0x10) & 1) == 0)) {
    uVar12 = *(uint *)(param_2 + 0x1c0) | 1;
  }
  else {
    uVar12 = *(uint *)(param_2 + 0x1c0) & 0xfffffffe;
  }
  *(uint *)(param_2 + 0x1c0) = uVar12;
  if ((bVar11 == 0) || ((*(uint *)(*(long *)(param_1 + 0xa8) + 0x10) >> 0xe & 1) != 0)) {
    uVar12 = *(uint *)(param_2 + 0x1c0) & 0xffffbfff;
  }
  else {
    uVar12 = *(uint *)(param_2 + 0x1c0) | 0x4000;
  }
  dVar16 = *(double *)(*(long *)(param_1 + 0x10) + 0x1a0);
  *(uint *)(param_2 + 0x1c0) = uVar12;
  if ((dVar16 == 1.0) || ((*(uint *)(*(long *)(param_1 + 0xa8) + 0x10) >> 0xc & 1) != 0)) {
    uVar12 = *(uint *)(param_2 + 0x1c0) & 0xffffefff;
  }
  else {
    uVar12 = *(uint *)(param_2 + 0x1c0) | 0x1000;
  }
  *(uint *)(param_2 + 0x1c0) = uVar12;
  if ((bVar4 || bVar3) || (bVar2 = false, bVar1)) {
    iVar14 = FUN_00334800(param_2 + 0x48);
    QPen::brush();
    iVar15 = FUN_00334800((QTransform *)aQStack_58);
    QBrush::~QBrush((QBrush *)aQStack_58);
    bVar2 = iVar14 - 2U < 2 || iVar15 - 2U < 2;
    if (iVar14 != 1 && iVar15 != 1) goto LAB_00338164;
    uVar12 = *(uint *)(param_2 + 0x1c0) | 0x10000000;
  }
  else {
LAB_00338164:
    uVar12 = *(uint *)(param_2 + 0x1c0) & 0xefffffff;
  }
  *(uint *)(param_2 + 0x1c0) = uVar12;
  if ((bVar2) && ((*(uint *)(*(long *)(param_1 + 0xa8) + 0x10) >> 0x10 & 1) == 0)) {
    uVar12 = *(uint *)(param_2 + 0x1c0) | 0x10000;
  }
  else {
    uVar12 = *(uint *)(param_2 + 0x1c0) & 0xfffeffff;
  }
  *(uint *)(param_2 + 0x1c0) = uVar12;
  if (*(int *)(param_2 + 0x1ac) == 1) {
    iVar14 = QPen::style((QPen *)(param_2 + 0x40));
    if (iVar14 < 2) {
      QPen::brush();
      cVar7 = FUN_003379a8((QTransform *)aQStack_58);
      QBrush::~QBrush((QBrush *)aQStack_58);
      if ((cVar7 == '\0') && (cVar7 = FUN_003379a8(param_2 + 0x48), cVar7 == '\0'))
      goto LAB_00338178;
    }
    uVar12 = *(uint *)(param_2 + 0x1c0) | 0x40000000;
  }
  else {
LAB_00338178:
    uVar12 = *(uint *)(param_2 + 0x1c0) & 0xbfffffff;
  }
  *(uint *)(param_2 + 0x1c0) = uVar12;
  return;
}

