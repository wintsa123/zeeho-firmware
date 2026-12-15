// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::functions 的调用。
// rea decompile_all
// name: QOpenGLTextureUploader::textureImage
// address: 0x3be194
// body: available
// range: 0x3be194-0x3be99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLTextureUploader::textureImage(unsigned int, QImage const&,
   QFlags<QOpenGLTextureUploader::BindOption>, QSize) */

long QOpenGLTextureUploader::textureImage(uint param_1,QImage *param_2,uint param_3,long param_4)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_w0;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  QOpenGLContext *this;
  QOpenGLFunctions *this_00;
  int extraout_var;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  int local_58;
  int iStack_54;
  undefined1 local_50 [16];
  QImage aQStack_40 [24];
  undefined8 local_28;
  QArrayData *local_20 [3];
  undefined8 local_8;
  
  this = (QOpenGLContext *)QOpenGLContext::currentContext();
  this_00 = (QOpenGLFunctions *)QOpenGLContext::functions(this);
  QImage::QImage(aQStack_40);
  cVar5 = QOpenGLContext::isOpenGLES();
  if (cVar5 == '\0') {
    QOpenGLContext::format();
    iVar6 = QSurfaceFormat::majorVersion((QSurfaceFormat *)local_50);
    if (iVar6 < 2) {
      QOpenGLContext::format();
      iVar6 = QSurfaceFormat::minorVersion((QSurfaceFormat *)local_20);
      bVar4 = 1 < iVar6;
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
    }
    else {
      bVar4 = true;
    }
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_50);
  }
  else {
    bVar4 = false;
  }
  cVar5 = QOpenGLContext::isOpenGLES();
  bVar1 = false;
  if (cVar5 != '\0') {
    QOpenGLContext::format();
    iVar6 = QSurfaceFormat::majorVersion((QSurfaceFormat *)local_20);
    bVar1 = 2 < iVar6;
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
  }
  uVar7 = QImage::format(param_2);
  uVar2 = param_3 & 4;
  switch(uVar7) {
  case 3:
    if ((uVar2 == 0) && ((param_3 >> 1 & 1) != 0)) goto LAB_003be7a0;
    break;
  case 4:
  case 5:
  case 6:
    if (bVar4) {
      uVar14 = 0x8367;
LAB_003be644:
      uVar7 = 0x1908;
LAB_003be654:
      uVar13 = 0x80e1;
    }
    else {
      cVar5 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)this_00,0x800);
      if ((cVar5 != '\0') && (uVar2 == 0)) {
        uVar14 = 0x1401;
        uVar7 = 0x80e1;
        goto LAB_003be654;
      }
      cVar5 = QOpenGLContext::isOpenGLES();
      if (cVar5 != '\0') {
        local_20[0] = (QArrayData *)&DAT_00448540;
        cVar5 = QOpenGLContext::hasExtension(this,(QByteArray *)local_20);
        if (*(int *)local_20[0] == 0) {
LAB_003be310:
          QArrayData::deallocate(local_20[0],1,8);
        }
        else if (*(int *)local_20[0] != -1) {
          do {
            iVar6 = *(int *)local_20[0];
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
            if (bVar4) {
              *(int *)local_20[0] = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar6 + -1 == 0) goto LAB_003be310;
        }
        if (cVar5 != '\0') {
          uVar14 = 0x1401;
          goto LAB_003be644;
        }
      }
      cVar5 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)this_00,0x1000000);
      if (cVar5 == '\0') break;
      uVar7 = 0x1908;
      uVar14 = 0x1401;
      uVar13 = 0x1908;
      QOpenGLFunctions::glTexParameteri(this_00,param_1,0x8e42,0x1905);
      QOpenGLFunctions::glTexParameteri(this_00,param_1,0x8e44,0x1903);
    }
    iVar6 = QImage::format(param_2);
    goto LAB_003be3b8;
  case 7:
  case 0xb:
  case 0xe:
    if ((bVar4) || (cVar5 = QOpenGLContext::isOpenGLES(), cVar5 != '\0')) {
      iVar6 = 7;
      uVar14 = 0x8363;
      goto LAB_003be700;
    }
    break;
  case 9:
  case 0xd:
    iVar6 = 0xd;
    uVar14 = 0x1401;
LAB_003be700:
    uVar13 = 0x1907;
    goto LAB_003be704;
  case 0x10:
  case 0x11:
  case 0x12:
    iVar6 = QImage::format(param_2);
    uVar13 = 0x1908;
LAB_003be734:
    uVar14 = 0x1401;
    uVar7 = uVar13;
    goto LAB_003be3b8;
  case 0x13:
  case 0x14:
    if ((uVar2 == 0) && (bVar1 || bVar4)) {
LAB_003be674:
      iVar6 = QImage::format(param_2);
      uVar14 = 0x8368;
      uVar7 = 0x8059;
      goto LAB_003be688;
    }
    break;
  case 0x15:
  case 0x16:
    if (uVar2 == 0) {
      if (bVar4) {
        uVar14 = 0x8368;
        iVar6 = QImage::format(param_2);
        uVar7 = 0x8059;
        uVar13 = 0x80e1;
        goto LAB_003be3b8;
      }
      cVar5 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)this_00,0x1000000);
      if (cVar5 != '\0') {
        QOpenGLFunctions::glTexParameteri(this_00,param_1,0x8e44,0x1903);
        QOpenGLFunctions::glTexParameteri(this_00,param_1,0x8e42,0x1905);
        goto LAB_003be674;
      }
    }
    break;
  case 0x17:
    if (uVar2 == 0) {
      if ((param_3 >> 1 & 1) == 0) {
        cVar5 = QOpenGLContext::isOpenGLES();
        if (cVar5 == '\0') {
          QOpenGLContext::format();
          iVar6 = QSurfaceFormat::profile((QSurfaceFormat *)local_20);
          QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
          if (iVar6 == 1) {
            cVar5 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)this_00,0x1000000);
            if (cVar5 == '\0') break;
            QOpenGLFunctions::glTexParameteri(this_00,0xde1,0x8e42,0x1906);
            QOpenGLFunctions::glTexParameteri(this_00,0xde1,0x8e43,0);
            QOpenGLFunctions::glTexParameteri(this_00,0xde1,0x8e44,0);
            iVar6 = 0;
LAB_003be868:
            QOpenGLFunctions::glTexParameteri(this_00,0xde1,0x8e45,iVar6);
            goto LAB_003be7a0;
          }
        }
        iVar6 = QImage::format(param_2);
        uVar13 = 0x1906;
      }
      else {
LAB_003be7a0:
        iVar6 = QImage::format(param_2);
        uVar13 = 0x1903;
      }
      goto LAB_003be734;
    }
    break;
  case 0x18:
    if (uVar2 == 0) {
      if ((param_3 >> 1 & 1) != 0) goto LAB_003be7a0;
      cVar5 = QOpenGLContext::isOpenGLES();
      if (cVar5 == '\0') {
        QOpenGLContext::format();
        iVar6 = QSurfaceFormat::profile((QSurfaceFormat *)local_20);
        QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
        if (iVar6 == 1) {
          cVar5 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)this_00,0x1000000);
          if (cVar5 != '\0') {
            QOpenGLFunctions::glTexParameteri(this_00,0xde1,0x8e42,0x1903);
            QOpenGLFunctions::glTexParameteri(this_00,0xde1,0x8e43,0x1903);
            QOpenGLFunctions::glTexParameteri(this_00,0xde1,0x8e44,0x1903);
            iVar6 = 1;
            goto LAB_003be868;
          }
          break;
        }
      }
      iVar6 = QImage::format(param_2);
      uVar13 = 0x1909;
      goto LAB_003be734;
    }
    break;
  case 0x19:
  case 0x1a:
  case 0x1b:
    if (bVar4) {
      uVar7 = 0x805b;
    }
    else {
      cVar5 = QOpenGLContext::isOpenGLES();
      if (cVar5 == '\0') {
        uVar7 = 0x1908;
      }
      else {
        QOpenGLContext::format();
        iVar6 = QSurfaceFormat::majorVersion((QSurfaceFormat *)local_20);
        QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
        uVar7 = 0x1908;
        if (2 < iVar6) {
          uVar7 = 0x805b;
        }
      }
    }
    uVar14 = 0x1403;
    iVar6 = QImage::format(param_2);
LAB_003be688:
    uVar13 = 0x1908;
LAB_003be3b8:
    if (iVar6 == 0) break;
    goto LAB_003be3bc;
  }
  cVar5 = QImage::hasAlphaChannel(param_2);
  if (cVar5 == '\0') {
    iVar6 = 0x10;
  }
  else {
    iVar6 = 0x11;
  }
  uVar14 = 0x1401;
  uVar13 = 0x1908;
LAB_003be704:
  uVar7 = uVar13;
LAB_003be3bc:
  if ((param_3 & 1) == 0) {
    if (iVar6 == 6) {
      iVar6 = 5;
      goto LAB_003be3dc;
    }
    if (iVar6 == 0x12) {
      iVar6 = 0x11;
      goto LAB_003be3dc;
    }
    bVar4 = iVar6 == 0x1b;
    iVar8 = 0x1a;
  }
  else {
    if (iVar6 == 5) {
      iVar6 = 6;
      goto LAB_003be3dc;
    }
    if (iVar6 == 0x11) {
      iVar6 = 0x12;
      goto LAB_003be3dc;
    }
    bVar4 = iVar6 == 0x1a;
    iVar8 = 0x1b;
  }
  if (bVar4) {
    iVar6 = iVar8;
  }
LAB_003be3dc:
  if (uVar2 != 0) {
    cVar5 = QImage::hasAlphaChannel(param_2);
    uVar7 = 0x8c42;
    if (cVar5 == '\0') {
      uVar7 = 0x8c40;
    }
  }
  iVar8 = QImage::format(param_2);
  if (iVar8 == iVar6) {
    QImage::operator=(aQStack_40,param_2);
  }
  else {
    QImage::convertToFormat_helper((QImage *)local_20,param_2,iVar6,0);
    uVar12 = local_28;
    local_28 = local_8;
    local_8 = uVar12;
    QImage::~QImage((QImage *)local_20);
  }
  QImage::size(aQStack_40);
  iVar6 = (int)param_4;
  local_58 = extraout_w0;
  iStack_54 = extraout_var;
  if ((0 < iVar6) && (iVar8 = (int)((ulong)param_4 >> 0x20), iVar8 != 0 && -1 < param_4)) {
    iStack_54 = extraout_var;
    if (iVar8 < extraout_var) {
      iStack_54 = iVar8;
    }
    local_58 = extraout_w0;
    if (iVar6 < extraout_w0) {
      local_58 = iVar6;
    }
  }
  if ((param_3 >> 3 & 1) != 0) {
    iVar6 = local_58 + -1;
    local_58 = 2 << (ulong)(((uint)LZCOUNT(iVar6) ^ 0x1f) & 0x1f);
    if (iVar6 == 0) {
      local_58 = 1;
    }
    iVar6 = iStack_54 + -1;
    iStack_54 = 2 << (ulong)(((uint)LZCOUNT(iVar6) ^ 0x1f) & 0x1f);
    if (iVar6 == 0) {
      iStack_54 = 1;
    }
  }
  uVar12 = QImage::size(aQStack_40);
  if ((local_58 != (int)uVar12) || (iStack_54 != (int)((ulong)uVar12 >> 0x20))) {
    QImage::scaled((QImage *)local_20,aQStack_40,&local_58,0,1);
    uVar12 = local_28;
    local_28 = local_8;
    local_8 = uVar12;
    QImage::~QImage((QImage *)local_20);
  }
  iVar6 = QImage::width(aQStack_40);
  iVar8 = QImage::depth(aQStack_40);
  iVar9 = QImage::bytesPerLine(aQStack_40);
  if (((long)iVar6 * (long)iVar8 + 0x1f >> 5) * 4 != (long)iVar9) {
    local_50 = QImage::rect(aQStack_40);
    QImage::copy((QRect *)aQStack_40);
    uVar12 = local_28;
    local_28 = local_8;
    local_8 = uVar12;
    QImage::~QImage((QImage *)local_20);
  }
  uVar10 = QImage::width(aQStack_40);
  uVar11 = QImage::height(aQStack_40);
  uVar12 = QImage::constBits(aQStack_40);
  (**(code **)(*(long *)this_00 + 0x140))(param_1,0,uVar7,uVar10,uVar11,0,uVar13,uVar14,uVar12);
  iVar6 = QImage::width(aQStack_40);
  iVar8 = QImage::height(aQStack_40);
  iVar9 = QImage::depth(aQStack_40);
  QImage::~QImage(aQStack_40);
  return ((long)iVar9 * (long)iVar6 * (long)iVar8) / 8;
}

