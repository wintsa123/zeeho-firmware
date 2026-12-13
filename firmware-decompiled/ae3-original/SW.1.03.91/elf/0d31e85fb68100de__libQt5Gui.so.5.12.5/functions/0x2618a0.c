// 功能：功能未能确认；可见对 QPixmap::QPixmap、QImageReader::jumpToImage 的调用。
// rea decompile_all
// name: FUN_002618a0
// address: 0x2618a0
// body: available
// range: 0x2618a0-0x261ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPixmap * FUN_002618a0(QPixmap *param_1,long param_2,int param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  long *plVar4;
  QIODevice *pQVar5;
  QImage *this;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  QPixmap *pQVar13;
  QImageReader *pQVar14;
  QMovie *pQVar15;
  int local_70;
  undefined4 uStack_6c;
  QByteArray aQStack_68 [32];
  undefined8 local_48 [4];
  QColor aQStack_28 [32];
  undefined4 local_8;
  QPixmap local_4;
  
  if (param_3 < 0) {
LAB_002618c8:
    FUN_0026281c(param_1);
    return param_1;
  }
  if ((*(char *)(param_2 + 0xd4) != '\0') && (*(int *)(param_2 + 0xb8) < param_3)) {
    if (*(int *)(param_2 + 0xb8) + 1 == param_3) {
      QPixmap::QPixmap(param_1);
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      param_1[0x24] = (QPixmap)0x1;
      return param_1;
    }
    goto LAB_002618c8;
  }
  if (*(int *)(param_2 + 0xd0) == 0) {
    if (*(int *)(param_2 + 0xb0) + 1 != param_3) {
      pQVar15 = *(QMovie **)(param_2 + 8);
      cVar1 = QImageReader::jumpToImage(*(QImageReader **)(param_2 + 0x70),param_3);
      if (cVar1 == '\0') {
        if (param_3 != 0) goto LAB_002618c8;
        plVar4 = (long *)QImageReader::device(*(QImageReader **)(param_2 + 0x70));
        cVar1 = (**(code **)(*plVar4 + 0x60))();
        if (cVar1 != '\0') goto LAB_002618c8;
        QImageReader::fileName(*(QImageReader **)(param_2 + 0x70));
        QImageReader::format();
        pQVar5 = (QIODevice *)QImageReader::device(*(QImageReader **)(param_2 + 0x70));
        QImageReader::backgroundColor();
        local_48[0] = QImageReader::scaledSize(*(QImageReader **)(param_2 + 0x70));
        pQVar14 = *(QImageReader **)(param_2 + 0x70);
        if (pQVar14 != (QImageReader *)0x0) {
          QImageReader::~QImageReader(pQVar14);
          operator_delete(pQVar14);
        }
        if (*(int *)(CONCAT44(uStack_6c,local_70) + 4) == 0) {
          pQVar14 = operator_new(8);
          QImageReader::QImageReader(pQVar14,pQVar5,aQStack_68);
        }
        else {
          pQVar14 = operator_new(8);
          QImageReader::QImageReader(pQVar14,(QString *)(param_2 + 0xe0),aQStack_68);
        }
        *(QImageReader **)(param_2 + 0x70) = pQVar14;
        cVar1 = QImageReader::canRead(*(QImageReader **)(param_2 + 0x70));
        if (cVar1 == '\0') {
          uVar3 = QImageReader::error(*(QImageReader **)(param_2 + 0x70));
          QMovie::error(pQVar15,uVar3);
        }
        plVar4 = (long *)QImageReader::device(*(QImageReader **)(param_2 + 0x70));
        (**(code **)(*plVar4 + 0x88))(plVar4,*(undefined8 *)(param_2 + 200));
        QImageReader::setBackgroundColor(*(QImageReader **)(param_2 + 0x70),aQStack_28);
        QImageReader::setScaledSize(*(QImageReader **)(param_2 + 0x70),(QSize *)local_48);
        FUN_002016dc(aQStack_68);
        FUN_001f37ac(&local_70);
      }
    }
    cVar1 = QImageReader::canRead(*(QImageReader **)(param_2 + 0x70));
    if (cVar1 != '\0') {
      this = (QImage *)local_48;
      QImageReader::read();
      cVar1 = QImage::isNull(this);
      if (cVar1 == '\0') {
        if (*(int *)(param_2 + 0xb8) < param_3) {
          *(int *)(param_2 + 0xb8) = param_3;
        }
        QPixmap::fromImageInPlace((QPixmap *)aQStack_28,this,0);
        uVar3 = QImageReader::nextImageDelay(*(QImageReader **)(param_2 + 0x70));
        QPixmap::QPixmap(param_1,(QPixmap *)aQStack_28);
        *(undefined4 *)(param_1 + 0x20) = uVar3;
        param_1[0x24] = (QPixmap)0x0;
        QPixmap::~QPixmap((QPixmap *)aQStack_28);
      }
      else {
        FUN_0026281c(param_1);
      }
LAB_00261aa8:
      QImage::~QImage(this);
      return param_1;
    }
    *(undefined1 *)(param_2 + 0xd4) = 1;
    if (param_3 != 0) {
      QPixmap::QPixmap(param_1);
      param_1[0x24] = (QPixmap)0x1;
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      return param_1;
    }
    goto LAB_002618c8;
  }
  if (*(int *)(param_2 + 0xb8) < param_3) {
    this = (QImage *)aQStack_68;
    plVar4 = (long *)(param_2 + 0xd8);
    local_70 = *(int *)(param_2 + 0xb8);
    while (local_70 = local_70 + 1, local_70 <= param_3) {
      cVar1 = QImageReader::canRead(*(QImageReader **)(param_2 + 0x70));
      if (cVar1 == '\0') {
        *(undefined1 *)(param_2 + 0xd4) = 1;
        QPixmap::QPixmap(param_1);
        param_1[0x24] = (QPixmap)0x1;
        *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
        return param_1;
      }
      QImageReader::read();
      cVar2 = QImage::isNull(this);
      if (cVar2 != '\0') {
        FUN_0026281c(param_1);
        goto LAB_00261aa8;
      }
      *(int *)(param_2 + 0xb8) = local_70;
      QPixmap::fromImageInPlace((QPixmap *)local_48,this,0);
      uVar3 = QImageReader::nextImageDelay(*(QImageReader **)(param_2 + 0x70));
      QPixmap::QPixmap((QPixmap *)aQStack_28,(QPixmap *)local_48);
      local_4 = (QPixmap)0x0;
      local_8 = uVar3;
      if (1 < *(uint *)*plVar4) {
        lVar6 = QMapDataBase::createData();
        if (*(long *)(*plVar4 + 0x10) != 0) {
          puVar7 = (ulong *)FUN_002628b8(*(long *)(*plVar4 + 0x10),lVar6);
          uVar10 = *puVar7;
          *(ulong **)(lVar6 + 0x10) = puVar7;
          *puVar7 = uVar10 & 3 | lVar6 + 8U;
        }
        cVar2 = FUN_001f3758(*plVar4);
        if (cVar2 == '\0') {
          FUN_002629bc(*plVar4);
        }
        *plVar4 = lVar6;
        QMapDataBase::recalcMostLeftNode();
      }
      lVar8 = *plVar4;
      lVar6 = 0;
      lVar12 = *(long *)(lVar8 + 0x10);
      lVar9 = lVar8 + 8;
      cVar2 = cVar1;
      while (lVar11 = lVar12, lVar11 != 0) {
        if (*(int *)(lVar11 + 0x18) < local_70) {
          cVar2 = '\0';
          lVar12 = *(long *)(lVar11 + 0x10);
        }
        else {
          lVar12 = *(long *)(lVar11 + 8);
          lVar6 = lVar11;
          cVar2 = cVar1;
        }
        lVar9 = lVar11;
      }
      if ((lVar6 == 0) || (local_70 < *(int *)(lVar6 + 0x18))) {
        FUN_00262848(lVar8,&local_70,(QPixmap *)aQStack_28,lVar9,cVar2);
      }
      else {
        QPixmap::operator=((QPixmap *)(lVar6 + 0x20),(QPixmap *)aQStack_28);
        *(undefined4 *)(lVar6 + 0x40) = local_8;
        *(QPixmap *)(lVar6 + 0x44) = local_4;
      }
      if (local_70 == param_3) {
        QPixmap::QPixmap(param_1,(QPixmap *)aQStack_28);
        *(undefined4 *)(param_1 + 0x20) = local_8;
        param_1[0x24] = local_4;
        QPixmap::~QPixmap((QPixmap *)aQStack_28);
        QPixmap::~QPixmap((QPixmap *)local_48);
        goto LAB_00261aa8;
      }
      QPixmap::~QPixmap((QPixmap *)aQStack_28);
      QPixmap::~QPixmap((QPixmap *)local_48);
      QImage::~QImage(this);
    }
  }
  FUN_0026281c((QPixmap *)aQStack_28);
  lVar12 = 0;
  lVar6 = *(long *)(*(long *)(param_2 + 0xd8) + 0x10);
  if (lVar6 != 0) {
    do {
      if (*(int *)(lVar6 + 0x18) < param_3) {
        lVar9 = *(long *)(lVar6 + 0x10);
      }
      else {
        lVar9 = *(long *)(lVar6 + 8);
        lVar12 = lVar6;
      }
      lVar6 = lVar9;
    } while (lVar9 != 0);
    if (lVar12 != 0) {
      pQVar13 = (QPixmap *)(lVar12 + 0x20);
      if (param_3 < *(int *)(lVar12 + 0x18)) {
        pQVar13 = (QPixmap *)aQStack_28;
      }
      goto LAB_00261db8;
    }
  }
  pQVar13 = (QPixmap *)aQStack_28;
LAB_00261db8:
  QPixmap::QPixmap(param_1,pQVar13);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(pQVar13 + 0x20);
  param_1[0x24] = pQVar13[0x24];
  QPixmap::~QPixmap((QPixmap *)aQStack_28);
  return param_1;
}

