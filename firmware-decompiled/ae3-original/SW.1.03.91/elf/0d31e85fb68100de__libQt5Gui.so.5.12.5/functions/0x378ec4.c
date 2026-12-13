// 功能：功能未能确认；可见对 QImage::size、QOpenGLContext::currentContext 的调用。
// rea decompile_all
// name: QPlatformBackingStore::toTexture
// address: 0x378ec4
// body: available
// range: 0x378ec4-0x379513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformBackingStore::toTexture(QRegion const&, QSize*,
   QFlags<QPlatformBackingStore::TextureFlag>*) const */

undefined4 __thiscall
QPlatformBackingStore::toTexture
          (QPlatformBackingStore *this,QRegion *param_1,QSize *param_2,QFlags *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  QOpenGLContext *this_00;
  QOpenGLFunctions *this_01;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  code *pcVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  QImage aQStack_40 [24];
  undefined8 local_28;
  undefined1 local_20 [16];
  undefined8 local_8;
  
  (**(code **)(*(long *)this + 0x28))(aQStack_40);
  uVar10 = QImage::size(aQStack_40);
  this_00 = (QOpenGLContext *)QOpenGLContext::currentContext();
  *(undefined4 *)param_3 = 0;
  uVar6 = QImage::format(aQStack_40);
  switch(uVar6) {
  case 6:
    *(uint *)param_3 = *(uint *)param_3 | 4;
  case 4:
  case 5:
    uVar9 = *(uint *)param_3 | 1;
LAB_00378f64:
    *(uint *)param_3 = uVar9;
    goto switchD_00378f4c_caseD_10;
  default:
switchD_00378f4c_caseD_7:
    bVar1 = true;
    goto LAB_00378f6c;
  case 0x10:
  case 0x11:
    goto switchD_00378f4c_caseD_10;
  case 0x12:
    uVar9 = *(uint *)param_3 | 4;
    goto LAB_00378f64;
  case 0x13:
  case 0x14:
    cVar5 = QOpenGLContext::isOpenGLES();
    if (cVar5 != '\0') {
      QOpenGLContext::format();
      iVar7 = QSurfaceFormat::majorVersion((QSurfaceFormat *)local_20);
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
      if (iVar7 < 3) goto switchD_00378f4c_caseD_7;
    }
    uVar9 = *(uint *)param_3 | 4;
    break;
  case 0x15:
  case 0x16:
    cVar5 = QOpenGLContext::isOpenGLES();
    if (cVar5 != '\0') {
      QOpenGLContext::format();
      iVar7 = QSurfaceFormat::majorVersion((QSurfaceFormat *)local_20);
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
      if (iVar7 < 3) goto switchD_00378f4c_caseD_7;
    }
    uVar9 = *(uint *)param_3 | 5;
  }
  *(uint *)param_3 = uVar9;
  bVar1 = false;
  uVar17 = 0x8059;
  uVar16 = 0x8368;
  goto LAB_00378fe0;
switchD_00378f4c_caseD_10:
  bVar1 = false;
LAB_00378f6c:
  uVar16 = 0x1401;
  uVar17 = 0x1908;
LAB_00378fe0:
  iVar7 = (int)uVar10;
  iVar8 = (int)(uVar10 >> 0x20);
  if ((iVar7 < 1) || (iVar8 == 0 || (long)uVar10 < 0)) {
    *(int *)param_2 = iVar7;
    *(int *)(param_2 + 4) = iVar8;
    uVar6 = 0;
    goto LAB_00379284;
  }
  if (iVar7 == *(int *)param_2) {
    bVar4 = *(int *)(param_2 + 4) != iVar8;
  }
  else {
    bVar4 = true;
  }
  cVar5 = QRegion::isEmpty(param_1);
  if ((cVar5 == '\0') || (bVar4)) {
    *(int *)param_2 = iVar7;
    *(int *)(param_2 + 4) = iVar8;
    if (bVar1) {
      QImage::convertToFormat_helper((QImage *)local_20,aQStack_40,0x11,0);
      uVar12 = local_28;
      local_28 = local_8;
      local_8 = uVar12;
      QImage::~QImage((QImage *)local_20);
    }
    iVar7 = QImage::bytesPerLine(aQStack_40);
    cVar5 = QOpenGLContext::isOpenGLES();
    if (cVar5 == '\0') {
      bVar1 = true;
    }
    else {
      QOpenGLContext::format();
      iVar8 = QSurfaceFormat::majorVersion((QSurfaceFormat *)local_20);
      bVar1 = 2 < iVar8;
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
    }
    this_01 = (QOpenGLFunctions *)QOpenGLContext::functions(this_00);
    if (bVar1) {
      (**(code **)(*(long *)this_01 + 0x108))(0xcf2,iVar7 / 4);
      if (bVar4) goto LAB_003790cc;
      QOpenGLFunctions::glBindTexture(this_01,0xde1,*(uint *)(*(long *)(this + 8) + 0x18));
      local_60 = QImage::rect(aQStack_40);
      local_20 = QRegion::boundingRect(param_1);
      local_50 = QRect::operator&((QRect *)local_20,(QRect *)local_60);
      uVar17 = local_50._0_8_;
      iVar8 = local_50._0_4_;
      uVar6 = local_50._8_4_;
      uVar3 = local_50._12_4_;
      uVar9 = local_50._4_4_;
      lVar11 = QImage::constScanLine(aQStack_40,uVar9);
      iVar7 = (uVar3 - uVar9) + 1;
      lVar11 = lVar11 + (int)(local_50._0_4_ << 2);
      uVar14 = (ulong)((uVar6 - iVar8) + 1);
      uVar10 = (ulong)uVar9;
      pcVar15 = *(code **)(*(long *)this_01 + 0x168);
      uVar17 = uVar17 & 0xffffffff;
    }
    else {
      iVar8 = QImage::width(aQStack_40);
      if (iVar8 == iVar7 / 4) {
        if (!bVar4) {
          QOpenGLFunctions::glBindTexture(this_01,0xde1,*(uint *)(*(long *)(this + 8) + 0x18));
          local_60 = QImage::rect(aQStack_40);
          local_20 = QRegion::boundingRect(param_1);
          goto LAB_0037937c;
        }
      }
      else {
        local_50._0_8_ = 0;
        local_50._8_8_ = 0xffffffffffffffff;
        QImage::copy((QRect *)aQStack_40);
        uVar12 = local_28;
        local_28 = local_8;
        local_8 = uVar12;
        QImage::~QImage((QImage *)local_20);
        if (!bVar4) {
          QOpenGLFunctions::glBindTexture(this_01,0xde1,*(uint *)(*(long *)(this + 8) + 0x18));
          local_60 = QImage::rect(aQStack_40);
          local_20 = QRegion::boundingRect(param_1);
LAB_0037937c:
          auVar18 = QRect::operator&((QRect *)local_20,(QRect *)local_60);
          local_50._0_4_ = auVar18._0_4_;
          local_50._8_4_ = auVar18._8_4_;
          iVar7 = (local_60._8_4_ - local_60._0_4_) + 1;
          if (iVar7 / 2 <= (local_50._8_4_ - local_50._0_4_) + 1) {
            local_50._0_8_ = auVar18._0_8_ & 0xffffffff00000000;
            local_50._12_4_ = auVar18._12_4_;
            local_50._8_4_ = local_60._8_4_ - local_60._0_4_;
            auVar18._8_8_ = local_50._8_8_;
            auVar18._0_8_ = local_50._0_8_;
          }
          local_50._0_8_ = auVar18._0_8_;
          uVar12 = local_50._0_8_;
          local_50._0_4_ = auVar18._0_4_;
          local_50._4_4_ = auVar18._4_4_;
          uVar6 = local_50._4_4_;
          local_50._8_4_ = auVar18._8_4_;
          local_50._12_4_ = auVar18._12_4_;
          iVar8 = (local_50._8_4_ - local_50._0_4_) + 1;
          iVar2 = (local_50._12_4_ - local_50._4_4_) + 1;
          if (iVar7 == iVar8) {
            uVar12 = QImage::constScanLine(aQStack_40,local_50._4_4_);
            local_50 = auVar18;
            (**(code **)(*(long *)this_01 + 0x168))
                      (0xde1,0,0,uVar6,iVar7,iVar2,0x1908,uVar16,uVar12);
          }
          else {
            local_50 = auVar18;
            QImage::copy((QRect *)aQStack_40);
            uVar13 = QImage::constBits((QImage *)local_20);
            (**(code **)(*(long *)this_01 + 0x168))
                      (0xde1,0,uVar12 & 0xffffffff,uVar6,iVar8,iVar2,0x1908,uVar16,uVar13);
            QImage::~QImage((QImage *)local_20);
          }
          goto LAB_00379418;
        }
      }
LAB_003790cc:
      if (*(int *)(*(long *)(this + 8) + 0x18) != 0) {
        QOpenGLFunctions::glDeleteTextures(this_01,1,(uint *)(*(long *)(this + 8) + 0x18));
      }
      (**(code **)(*(long *)this_01 + 0xa8))(1,*(long *)(this + 8) + 0x18);
      QOpenGLFunctions::glBindTexture(this_01,0xde1,*(uint *)(*(long *)(this + 8) + 0x18));
      cVar5 = QOpenGLContext::isOpenGLES();
      if (cVar5 == '\0') {
LAB_00379150:
        QOpenGLFunctions::glTexParameteri(this_01,0xde1,0x813c,0);
        QOpenGLFunctions::glTexParameteri(this_01,0xde1,0x813d,0);
      }
      else {
        QOpenGLContext::format();
        iVar7 = QSurfaceFormat::majorVersion((QSurfaceFormat *)local_20);
        QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
        if (2 < iVar7) goto LAB_00379150;
      }
      uVar9 = (uint)this_01;
      QOpenGLFunctions::glTexParameterf(uVar9,0xde1,9728.0);
      QOpenGLFunctions::glTexParameterf(uVar9,0xde1,9728.0);
      QOpenGLFunctions::glTexParameterf(uVar9,0xde1,33071.0);
      QOpenGLFunctions::glTexParameterf(uVar9,0xde1,33071.0);
      lVar11 = QImage::constBits(aQStack_40);
      uVar14 = (long)uVar10 >> 0x20 & 0xffffffff;
      uVar10 = uVar10 & 0xffffffff;
      pcVar15 = *(code **)(*(long *)this_01 + 0x140);
      iVar7 = 0;
    }
    (*pcVar15)(0xde1,0,uVar17,uVar10,uVar14,iVar7,0x1908,uVar16,lVar11);
    if (bVar1) {
      (**(code **)(*(long *)this_01 + 0x108))(0xcf2,0);
    }
  }
LAB_00379418:
  uVar6 = *(undefined4 *)(*(long *)(this + 8) + 0x18);
LAB_00379284:
  QImage::~QImage(aQStack_40);
  return uVar6;
}

