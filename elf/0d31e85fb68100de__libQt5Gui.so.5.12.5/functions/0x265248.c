// 功能：功能未能确认；可见对 QImageIOHandler::device、QImage::QImage 的调用。
// rea decompile_all
// name: FUN_00265248
// address: 0x265248
// body: available
// range: 0x265248-0x26587b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00265248(QImageIOHandler *param_1,QImage *param_2)

{
  byte *pbVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  byte *pbVar12;
  long lVar13;
  longlong lVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined1 *puVar19;
  uint uVar20;
  ulong uVar21;
  undefined8 *local_50;
  undefined8 local_48;
  QImage aQStack_40 [24];
  undefined8 local_28;
  undefined8 local_20 [3];
  undefined8 local_8;
  
  pcVar11 = (char *)QImageIOHandler::device(param_1);
  local_50 = &QArrayData::shared_null;
  QImage::QImage(aQStack_40,param_2);
  local_48 = *(undefined8 *)(param_1 + 0x28);
  FUN_001f36c8();
  QByteArray::left((int)(QByteArray *)&local_48);
  uVar18 = local_48;
  local_48 = local_20[0];
  local_20[0] = uVar18;
  FUN_002016dc((QImage *)local_20);
  iVar4 = qstrcmp((QByteArray *)&local_48,"pgm");
  iVar5 = qstrcmp((QByteArray *)&local_48,"pbm");
  if (iVar5 == 0) {
    uVar18 = 1;
    goto LAB_00265300;
  }
  if (iVar4 == 0) {
    uVar18 = 0x18;
    goto LAB_00265300;
  }
  uVar7 = QImage::format(aQStack_40);
  switch(uVar7) {
  case 1:
  case 2:
    uVar18 = 3;
    break;
  case 3:
  case 4:
  case 5:
    goto switchD_002653fc_caseD_3;
  default:
    cVar2 = QImage::hasAlphaChannel(aQStack_40);
    if (cVar2 == '\0') {
      uVar18 = 4;
    }
    else {
      uVar18 = 5;
    }
  }
LAB_00265300:
  QImage::convertToFormat_helper((QImage *)local_20,aQStack_40,uVar18,0);
  uVar18 = local_28;
  local_28 = local_8;
  local_8 = uVar18;
  QImage::~QImage((QImage *)local_20);
switchD_002653fc_caseD_3:
  iVar5 = QImage::depth(aQStack_40);
  if ((iVar5 == 1) && (iVar5 = QImage::colorCount(aQStack_40), iVar5 == 2)) {
    iVar5 = (int)aQStack_40;
    QImage::color(iVar5);
    iVar6 = FUN_0024492c();
    QImage::color(iVar5);
    iVar5 = FUN_0024492c();
    if (iVar6 < iVar5) {
      QImage::detach(aQStack_40);
      for (iVar5 = 0; iVar6 = QImage::height(aQStack_40), iVar5 < iVar6; iVar5 = iVar5 + 1) {
        pbVar12 = (byte *)QImage::scanLine(aQStack_40,iVar5);
        iVar6 = QImage::bytesPerLine(aQStack_40);
        pbVar1 = pbVar12 + iVar6;
        for (; pbVar12 < pbVar1; pbVar12 = pbVar12 + 1) {
          *pbVar12 = ~*pbVar12;
        }
      }
    }
  }
  uVar8 = QImage::width(aQStack_40);
  uVar9 = QImage::height(aQStack_40);
  QByteArray::operator=((QByteArray *)&local_50,"P\n");
  QByteArray::number(uVar8,10);
  QByteArray::append((QByteArray *)&local_50);
  FUN_002016dc((QImage *)local_20);
  cVar2 = (char)(QByteArray *)&local_50;
  QByteArray::append(cVar2);
  QByteArray::number(uVar9,10);
  QByteArray::append((QByteArray *)&local_50);
  FUN_002016dc((QImage *)local_20);
  QByteArray::append(cVar2);
  iVar5 = QImage::depth(aQStack_40);
  iVar6 = (int)(QByteArray *)&local_50;
  if (iVar5 == 8) {
    QByteArray::insert(iVar6,'\x01');
    QByteArray::append((char *)&local_50);
    lVar13 = QIODevice::write(pcVar11,(long)local_50 + local_50[2]);
    if (lVar13 == *(int *)((long)local_50 + 4)) {
      iVar5 = 3;
      if (iVar4 == 0) {
        iVar5 = 1;
      }
      uVar8 = uVar8 * iVar5;
      uVar21 = (ulong)uVar8;
      puVar16 = operator_new__(uVar21);
      iVar5 = QImage::format(aQStack_40);
      if (iVar5 == 3) {
        QImage::colorTable();
        for (uVar20 = 0; uVar9 != uVar20; uVar20 = uVar20 + 1) {
          puVar15 = (undefined1 *)QImage::constScanLine(aQStack_40,uVar20);
          if (iVar4 == 0) {
            for (lVar13 = 0; puVar16 + lVar13 < puVar16 + uVar21; lVar13 = lVar13 + 1) {
              puVar17 = (undefined4 *)FUN_00244de4((QImage *)local_20,puVar15[lVar13]);
              uVar3 = FUN_0024492c(*puVar17);
              puVar16[lVar13] = uVar3;
            }
          }
          else {
            for (puVar19 = puVar16; puVar19 < puVar16 + uVar21; puVar19 = puVar19 + 3) {
              puVar17 = (undefined4 *)FUN_00244de4((QImage *)local_20,*puVar15);
              uVar7 = *puVar17;
              *puVar19 = (char)((uint)uVar7 >> 0x10);
              puVar19[1] = (char)((uint)uVar7 >> 8);
              puVar19[2] = (char)uVar7;
              puVar15 = puVar15 + 1;
            }
          }
          uVar10 = QIODevice::write(pcVar11,(longlong)puVar16);
          if (uVar8 != uVar10) {
            FUN_0023f14c((QImage *)local_20);
            goto LAB_00265524;
          }
        }
        FUN_0023f14c((QImage *)local_20);
      }
      else {
        for (uVar20 = 0; uVar9 != uVar20; uVar20 = uVar20 + 1) {
          puVar15 = (undefined1 *)QImage::constScanLine(aQStack_40,uVar20);
          if (iVar4 == 0) {
            for (lVar13 = 0; puVar16 + lVar13 < puVar16 + uVar21; lVar13 = lVar13 + 1) {
              puVar16[lVar13] = puVar15[lVar13];
            }
          }
          else {
            for (puVar19 = puVar16; puVar19 < puVar16 + uVar21; puVar19 = puVar19 + 3) {
              uVar3 = *puVar15;
              *puVar19 = uVar3;
              puVar19[1] = uVar3;
              puVar19[2] = uVar3;
              puVar15 = puVar15 + 1;
            }
          }
          uVar10 = QIODevice::write(pcVar11,(longlong)puVar16);
          if (uVar8 != uVar10) goto LAB_00265524;
        }
      }
LAB_0026571c:
      operator_delete__(puVar16);
LAB_00265720:
      uVar18 = 1;
      goto LAB_00265528;
    }
  }
  else if (iVar5 == 0x20) {
    QByteArray::insert(iVar6,'\x01');
    QByteArray::append((char *)&local_50);
    lVar13 = QIODevice::write(pcVar11,(long)local_50 + local_50[2]);
    if (lVar13 == *(int *)((long)local_50 + 4)) {
      uVar8 = uVar8 * 3;
      puVar16 = operator_new__((ulong)uVar8);
      for (uVar20 = 0; uVar9 != uVar20; uVar20 = uVar20 + 1) {
        puVar17 = (undefined4 *)QImage::constScanLine(aQStack_40,uVar20);
        for (puVar15 = puVar16; puVar15 < puVar16 + uVar8; puVar15 = puVar15 + 3) {
          uVar7 = *puVar17;
          *puVar15 = (char)((uint)uVar7 >> 0x10);
          puVar15[1] = (char)((uint)uVar7 >> 8);
          puVar15[2] = (char)uVar7;
          puVar17 = puVar17 + 1;
        }
        uVar10 = QIODevice::write(pcVar11,(longlong)puVar16);
        if (uVar8 != uVar10) goto LAB_00265524;
      }
      goto LAB_0026571c;
    }
  }
  else if (iVar5 == 1) {
    QByteArray::insert(iVar6,'\x01');
    lVar13 = QIODevice::write(pcVar11,(long)local_50 + local_50[2]);
    if (lVar13 == *(int *)((long)local_50 + 4)) {
      for (uVar20 = 0; uVar9 != uVar20; uVar20 = uVar20 + 1) {
        lVar14 = QImage::scanLine(aQStack_40,uVar20);
        uVar10 = QIODevice::write(pcVar11,lVar14);
        if (uVar8 + 7 >> 3 != uVar10) goto LAB_00265524;
      }
      goto LAB_00265720;
    }
  }
LAB_00265524:
  uVar18 = 0;
LAB_00265528:
  FUN_002016dc((QByteArray *)&local_48);
  QImage::~QImage(aQStack_40);
  FUN_002016dc((QByteArray *)&local_50);
  return uVar18;
}

