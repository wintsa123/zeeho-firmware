// 功能：QPdfEnginePrivate：添加 Image。
// rea decompile_all
// name: QPdfEnginePrivate::addImage
// address: 0x350adc
// body: available
// range: 0x350adc-0x3512eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::addImage(QImage const&, bool*, long long) */

int __thiscall
QPdfEnginePrivate::addImage(QPdfEnginePrivate *this,QImage *param_1,bool *param_2,longlong param_3)

{
  Data *pDVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  undefined8 uVar6;
  char cVar7;
  bool bVar8;
  undefined1 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  long *plVar17;
  void *__dest;
  void *__src;
  QImage *this_00;
  Data *pDVar18;
  long lVar19;
  undefined1 *puVar20;
  uint uVar21;
  long lVar22;
  undefined1 *puVar23;
  long lVar24;
  size_t __n;
  int iVar25;
  Data *pDVar26;
  ulong local_78 [2];
  undefined8 *local_68;
  undefined8 *puStack_60;
  QPainter aQStack_58 [8];
  Data *local_50;
  undefined8 uStack_48;
  QImage aQStack_40 [24];
  undefined8 local_28;
  int local_20 [6];
  undefined8 local_8;
  
  local_78[0] = param_3;
  cVar7 = QImage::isNull(param_1);
  if (cVar7 != '\0') {
    return -1;
  }
  lVar24 = *(long *)(this + 0x318);
  if (*(int *)(lVar24 + 0x14) == 0) {
LAB_00350cbc:
    iVar10 = 0;
  }
  else {
    if (*(int *)(lVar24 + 0x20) == 0) {
      uVar21 = 0;
    }
    else {
      uVar21 = (uint)(local_78[0] >> 0x1f) ^ (uint)local_78[0] ^ *(uint *)(lVar24 + 0x24);
    }
    plVar17 = (long *)FUN_003579ec(this + 0x318,local_78,uVar21);
    if (lVar24 == *plVar17) goto LAB_00350cbc;
    iVar10 = *(int *)(*plVar17 + 0x18);
  }
  if (iVar10 != 0) {
    return iVar10;
  }
  QImage::QImage(aQStack_40,param_1);
  this_00 = (QImage *)&local_50;
  iVar10 = QImage::format(aQStack_40);
  if ((*(int *)(this + 0x290) == 1) && (cVar7 = QImage::hasAlphaChannel(aQStack_40), cVar7 != '\0'))
  {
    uVar11 = QImage::width(aQStack_40);
    uVar12 = QImage::height(aQStack_40);
    QImage::QImage((QImage *)local_20,uVar11,uVar12,4);
    QImage::fill((QPaintDevice *)local_20,3);
    QPainter::QPainter(aQStack_58,(QPaintDevice *)local_20);
    local_50 = (Data *)0x0;
    uStack_48 = 0;
    QPainter::drawImage((QPointF *)aQStack_58,this_00);
    QImage::operator=(aQStack_40,(QImage *)local_20);
    iVar10 = QImage::format(aQStack_40);
    QPainter::~QPainter(aQStack_58);
    QImage::~QImage((QImage *)local_20);
  }
  iVar13 = QImage::depth(aQStack_40);
  if ((iVar13 == 1) && (*param_2 != false)) {
    QImage::colorTable();
    cVar7 = FUN_0034e808((QImage *)local_20);
    FUN_0023f14c((QImage *)local_20);
    if (cVar7 == '\0') goto LAB_00350cc4;
    if (iVar10 == 2) {
      QImage::convertToFormat_helper((QImage *)local_20,aQStack_40,1,0);
      uVar6 = local_28;
      local_28 = local_8;
      local_8 = uVar6;
      QImage::~QImage((QImage *)local_20);
    }
    iVar10 = 1;
  }
  else {
LAB_00350cc4:
    *param_2 = false;
    if (1 < iVar10 - 4U) {
      QImage::convertToFormat_helper((QImage *)local_20,aQStack_40,5,0);
      uVar6 = local_28;
      iVar10 = 5;
      local_28 = local_8;
      local_8 = uVar6;
      QImage::~QImage((QImage *)local_20);
    }
  }
  iVar13 = QImage::width(aQStack_40);
  iVar14 = QImage::height(aQStack_40);
  iVar15 = QImage::depth(aQStack_40);
  if (iVar10 == 1) {
    local_50 = (Data *)&QArrayData::shared_null;
    __n = (size_t)(iVar13 + 7 >> 3);
    QByteArray::resize((int)this_00);
    __dest = (void *)FUN_0021e5f0(this_00);
    for (iVar10 = 0; iVar10 < iVar14; iVar10 = iVar10 + 1) {
      __src = (void *)QImage::constScanLine(aQStack_40,iVar10);
      memcpy(__dest,__src,__n);
      __dest = (void *)((long)__dest + __n);
    }
    QImage::colorTable();
    bVar8 = (bool)FUN_0034e808(local_20);
    iVar10 = writeImage(this,(QByteArray *)this_00,iVar13,iVar14,iVar15,0,0,false,bVar8);
    FUN_0023f14c(local_20);
    goto LAB_00350de4;
  }
  local_68 = &QArrayData::shared_null;
  puStack_60 = &QArrayData::shared_null;
  QImageWriter::supportedImageFormats((QImageWriter *)&QArrayData::shared_null);
  QByteArray::QByteArray((QByteArray *)local_20,"jpeg",-1);
  pDVar1 = local_50 + (long)*(int *)(local_50 + 0xc) * 8 + 0x10;
  pDVar18 = (Data *)FUN_00249228(local_50 + (long)*(int *)(local_50 + 8) * 8 + 0x10,pDVar1,
                                 (QByteArray *)local_20,0);
  if (pDVar1 == pDVar18) {
    bVar2 = false;
  }
  else {
    bVar2 = (byte)this[0x2d8] ^ 1;
  }
  FUN_002016dc((QByteArray *)local_20);
  cVar7 = FUN_001f3758(local_50);
  pDVar1 = local_50;
  if (cVar7 == '\0') {
    pDVar18 = local_50 + (long)*(int *)(local_50 + 8) * 8 + 0x10;
    pDVar26 = local_50 + (long)*(int *)(local_50 + 0xc) * 8 + 0x10;
    while (pDVar18 != pDVar26) {
      pDVar26 = pDVar26 + -8;
      FUN_002016dc(pDVar26);
    }
    QListData::dispose(pDVar1);
  }
  iVar15 = 0;
  if ((bool)bVar2 == false) {
    bVar8 = false;
    QByteArray::resize((int)(QByteArray *)&puStack_60);
    puVar20 = (undefined1 *)FUN_0021e5f0((QByteArray *)&puStack_60);
    bVar5 = false;
    QByteArray::resize((int)&local_68);
    lVar24 = FUN_0021e5f0(&local_68);
    iVar16 = iVar13;
    if (iVar13 < 0) {
      iVar16 = 0;
    }
    for (iVar25 = 0; iVar25 < iVar14; iVar25 = iVar25 + 1) {
      lVar22 = QImage::constScanLine(aQStack_40,iVar25);
      if (this[0x2d8] == (QPdfEnginePrivate)0x0) {
        puVar23 = puVar20;
        for (lVar19 = 0; lVar4 = (long)iVar16 * 3, (int)lVar19 < iVar13; lVar19 = lVar19 + 1) {
          *puVar23 = (char)((uint)*(undefined4 *)(lVar22 + lVar19 * 4) >> 0x10);
          puVar23[1] = (char)((uint)*(undefined4 *)(lVar22 + lVar19 * 4) >> 8);
          puVar23[2] = (char)*(undefined4 *)(lVar22 + lVar19 * 4);
          uVar21 = *(uint *)(lVar22 + lVar19 * 4);
          uVar3 = uVar21 >> 0x18;
          *(char *)(lVar24 + lVar19) = (char)(uVar21 >> 0x18);
          bVar8 = (bool)(bVar8 | uVar3 != 0xff);
          bVar5 = (bool)(bVar5 | (uVar3 - 1 & 0xff) < 0xfe);
          puVar23 = puVar23 + 3;
        }
      }
      else {
        for (lVar19 = 0; lVar4 = (long)iVar16, (int)lVar19 < iVar13; lVar19 = lVar19 + 1) {
          uVar9 = FUN_0024492c(*(undefined4 *)(lVar22 + lVar19 * 4));
          puVar20[lVar19] = uVar9;
          uVar21 = *(uint *)(lVar22 + lVar19 * 4);
          uVar3 = uVar21 >> 0x18;
          *(char *)(lVar24 + lVar19) = (char)(uVar21 >> 0x18);
          bVar8 = (bool)(bVar8 | uVar3 != 0xff);
          bVar5 = (bool)(bVar5 | (uVar3 - 1 & 0xff) < 0xfe);
        }
      }
      puVar20 = puVar20 + lVar4;
      lVar24 = lVar24 + iVar16;
    }
    if (iVar10 != 4) goto LAB_00351004;
LAB_00351210:
    iVar10 = 0;
  }
  else {
    QBuffer::QBuffer((QBuffer *)local_20,(QByteArray *)&puStack_60,(QObject *)0x0);
    QByteArray::QByteArray((QByteArray *)this_00,"jpeg",-1);
    QImageWriter::QImageWriter
              ((QImageWriter *)aQStack_58,(QIODevice *)local_20,(QByteArray *)this_00);
    FUN_002016dc(this_00);
    QImageWriter::setQuality((QImageWriter *)aQStack_58,0x5e);
    QImageWriter::write((QImageWriter *)aQStack_58,aQStack_40);
    bVar5 = false;
    if (iVar10 == 4) {
      bVar8 = false;
    }
    else {
      bVar8 = false;
      QByteArray::resize((int)&local_68);
      lVar24 = FUN_0021e5f0(&local_68);
      iVar10 = 0;
      while (iVar10 < iVar14) {
        lVar19 = QImage::constScanLine(aQStack_40,iVar10);
        for (lVar22 = 0; (int)lVar22 < iVar13; lVar22 = lVar22 + 1) {
          uVar21 = *(uint *)(lVar19 + lVar22 * 4);
          uVar3 = uVar21 >> 0x18;
          *(char *)(lVar24 + lVar22) = (char)(uVar21 >> 0x18);
          bVar8 = (bool)(bVar8 | uVar3 != 0xff);
          bVar5 = (bool)(bVar5 | (uVar3 - 1 & 0xff) < 0xfe);
        }
        iVar10 = iVar10 + 1;
        iVar16 = iVar13;
        if (iVar13 < 0) {
          iVar16 = 0;
        }
        lVar24 = lVar24 + iVar16;
      }
    }
    QImageWriter::~QImageWriter((QImageWriter *)aQStack_58);
    QBuffer::~QBuffer((QBuffer *)local_20);
LAB_00351004:
    if (!bVar5) {
      if (bVar8) {
        iVar15 = iVar13 + 7 >> 3;
        QByteArray::QByteArray((QByteArray *)local_20,iVar14 * iVar15,'\0');
        lVar22 = FUN_0021e5f0((QByteArray *)local_20);
        lVar24 = (long)local_68 + local_68[2];
        for (iVar10 = 0; iVar10 < iVar14; iVar10 = iVar10 + 1) {
          for (lVar19 = 0; uVar21 = (uint)lVar19, (int)uVar21 < iVar13; lVar19 = lVar19 + 1) {
            if (*(char *)(lVar24 + lVar19) != '\0') {
              *(byte *)(lVar22 + ((int)uVar21 >> 3)) =
                   (byte)(0x80 >> (uVar21 & 7)) | *(byte *)(lVar22 + ((int)uVar21 >> 3));
            }
          }
          lVar22 = lVar22 + iVar15;
          iVar16 = iVar13;
          if (iVar13 < 0) {
            iVar16 = 0;
          }
          lVar24 = lVar24 + iVar16;
        }
        iVar15 = writeImage(this,(QByteArray *)local_20,iVar13,iVar14,1,0,0,false,false);
        FUN_002016dc((QByteArray *)local_20);
      }
      goto LAB_00351210;
    }
    iVar10 = writeImage(this,(QByteArray *)&local_68,iVar13,iVar14,8,0,0,false,false);
  }
  iVar16 = 0x20;
  if (this[0x2d8] != (QPdfEnginePrivate)0x0) {
    iVar16 = 8;
  }
  iVar10 = writeImage(this,(QByteArray *)&puStack_60,iVar13,iVar14,iVar16,iVar15,iVar10,(bool)bVar2,
                      false);
  FUN_002016dc((QByteArray *)&puStack_60);
  this_00 = (QImage *)&local_68;
LAB_00350de4:
  FUN_002016dc(this_00);
  local_20[0] = iVar10;
  FUN_00357a3c(this + 0x318,local_78);
  QImage::~QImage(aQStack_40);
  return iVar10;
}

