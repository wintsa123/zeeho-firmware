// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、glGenTextures 的调用。
// rea decompile_all
// name: FUN_001b147c
// address: 0x1b147c
// body: available
// range: 0x1b147c-0x1b184b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b147c(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  QRect *pQVar11;
  QRect *pQVar12;
  long lVar13;
  int *piVar14;
  int *piVar15;
  undefined1 auVar16 [16];
  QRegion aQStack_40 [8];
  QRegion aQStack_38 [8];
  undefined1 local_30 [16];
  undefined1 local_20 [2] [16];
  
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar10 = QOpenGLContext::currentContext();
    *(undefined8 *)(param_1 + 0x48) = uVar10;
    glGenTextures(1,param_1 + 0x40);
    glBindTexture(0xde1,*(undefined4 *)(param_1 + 0x40));
    glTexParameterf(0x46180000,0xde1,0x2801);
    glTexParameterf(0x46180000,0xde1,0x2800);
    glTexParameterf(0x47012f00,0xde1,0x2802);
    glTexParameterf(0x47012f00,0xde1,0x2803);
    uVar6 = QImage::width();
    uVar7 = QImage::height();
    glTexImage2D(0xde1,0,0x1908,uVar6,uVar7,0,0x1908,0x1401,0);
  }
  else {
    glBindTexture(0xde1);
  }
  cVar5 = QRegion::isNull();
  if (cVar5 != '\0') {
    return;
  }
  QRegion::QRegion(aQStack_40);
  local_30 = QImage::rect();
  QOpenGLContext::currentContext();
  cVar5 = QOpenGLContext::isOpenGLES();
  iVar8 = (int)(QRect *)(param_1 + 0x18);
  if (cVar5 != '\0') {
    QOpenGLContext::format();
    iVar9 = QSurfaceFormat::majorVersion();
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
    if (iVar9 < 3) {
      pQVar11 = (QRect *)QRegion::begin();
      pQVar12 = (QRect *)QRegion::end();
      for (; pQVar11 != pQVar12; pQVar11 = pQVar11 + 0x10) {
        auVar16 = QRect::operator&((QRect *)local_30,pQVar11);
        local_20[0]._0_4_ = auVar16._0_4_;
        local_20[0]._8_4_ = auVar16._8_4_;
        if (((local_30._8_4_ - local_30._0_4_) + 1) / 2 <=
            (local_20[0]._8_4_ - local_20[0]._0_4_) + 1) {
          local_20[0]._0_8_ = auVar16._0_8_ & 0xffffffff00000000;
          local_20[0]._12_4_ = auVar16._12_4_;
          local_20[0]._8_4_ = local_30._8_4_ - local_30._0_4_;
          auVar16._8_8_ = local_20[0]._8_8_;
          auVar16._0_8_ = local_20[0]._0_8_;
        }
        local_20[0] = auVar16;
        QRegion::QRegion(aQStack_38,(QSurfaceFormat *)local_20,0);
        QRegion::operator|=(aQStack_40,aQStack_38);
        QRegion::~QRegion(aQStack_38);
      }
      piVar14 = (int *)QRegion::begin();
      piVar15 = (int *)QRegion::end();
      for (; piVar14 != piVar15; piVar14 = piVar14 + 4) {
        iVar3 = *piVar14;
        iVar4 = piVar14[1];
        iVar9 = (piVar14[2] - iVar3) + 1;
        iVar1 = (piVar14[3] - iVar4) + 1;
        iVar2 = (local_30._8_4_ - local_30._0_4_) + 1;
        if (iVar2 == iVar9) {
          uVar10 = QImage::constScanLine(iVar8);
          glTexSubImage2D(0xde1,0,0,iVar4,iVar2,iVar1,0x1908,0x1401,uVar10);
        }
        else {
          QImage::copy((QRect *)(param_1 + 0x18));
          uVar10 = QImage::constBits();
          glTexSubImage2D(0xde1,0,iVar3,iVar4,iVar9,iVar1,0x1908,0x1401,uVar10);
          QImage::~QImage((QImage *)local_20);
        }
      }
      goto LAB_001b1800;
    }
  }
  pQVar11 = (QRect *)QRegion::begin();
  pQVar12 = (QRect *)QRegion::end();
  for (; pQVar11 != pQVar12; pQVar11 = pQVar11 + 0x10) {
    auVar16 = QRect::operator&((QRect *)local_30,pQVar11);
    uVar6 = QImage::width();
    glPixelStorei(0xcf2,uVar6);
    lVar13 = QImage::constScanLine(iVar8);
    glTexSubImage2D(0xde1,0,auVar16._0_8_ & 0xffffffff,auVar16._4_4_,
                    (auVar16._8_4_ - auVar16._0_4_) + 1,(auVar16._12_4_ - auVar16._4_4_) + 1,0x1908,
                    0x1401,lVar13 + (auVar16._0_4_ << 2));
    glPixelStorei(0xcf2,0);
  }
LAB_001b1800:
  QRegion::QRegion((QRegion *)local_20);
  uVar10 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = local_20[0]._0_8_;
  local_20[0]._0_8_ = uVar10;
  QRegion::~QRegion((QRegion *)local_20);
  QRegion::~QRegion(aQStack_40);
  return;
}

