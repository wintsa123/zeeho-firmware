// 功能：功能未能确认；可见对 QImage::colorTable、QImage::format 的调用。
// rea decompile_all
// name: FUN_00106f1c
// address: 0x106f1c
// body: available
// range: 0x106f1c-0x10788f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00106f1c(QImage *param_1,long param_2,int param_3,QString *param_4,char param_5,char param_6)

{
  QMapDataBase *pQVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  uint *puVar9;
  long lVar10;
  long lVar11;
  undefined4 *puVar12;
  void *__src;
  undefined8 uVar13;
  undefined1 *__dest;
  QMapDataBase *pQVar14;
  long lVar15;
  uint uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  QArrayData *local_4a0;
  undefined1 *local_498;
  QMapDataBase *local_490;
  long local_488;
  undefined1 auStack_480 [8];
  undefined4 local_478;
  uint uStack_474;
  int local_470;
  uint uStack_46c;
  code *local_468 [3];
  undefined8 local_450;
  QImage aQStack_448 [24];
  undefined8 local_430;
  code *local_428 [2];
  code *local_418;
  __jmp_buf_tag _Stack_380;
  undefined8 local_248 [5];
  long *local_220;
  int local_218;
  uint local_214;
  int local_210;
  int local_20c;
  undefined4 local_120;
  undefined1 local_fe;
  undefined2 local_fc;
  undefined2 local_fa;
  uint local_f4;
  
  QImage::colorTable();
  iVar4 = QImage::format();
  if ((iVar4 == 0) || (iVar4 = QImage::format(), iVar4 == 0x17)) {
    uVar13 = 0;
    goto LAB_00106f7c;
  }
  local_498 = (undefined1 *)0x0;
  plVar8 = operator_new(0x1030);
  plVar8[2] = (long)&DAT_00105988;
  plVar8[3] = (long)FUN_0010590c;
  plVar8[4] = (long)FUN_001058b4;
  *plVar8 = (long)(plVar8 + 6);
  plVar8[1] = 0x1000;
  plVar8[5] = param_2;
  local_248[0] = FUN_0012584c(local_428);
  local_428[0] = FUN_001056e0;
  local_418 = FUN_00105688;
  iVar4 = _setjmp(&_Stack_380);
  if (iVar4 == 0) {
    FUN_00107c9c(local_248,0x50,0x248);
    local_220 = plVar8;
    local_218 = QImage::width();
    local_214 = QImage::height();
    uVar5 = QImage::format();
    if (uVar5 == 0) {
LAB_001070a8:
      bVar2 = false;
      local_210 = 3;
      local_20c = 2;
    }
    else if (uVar5 < 4) {
      iVar4 = QImage::colorCount();
      bVar2 = true;
      while (!(bool)(iVar4 == 0 | bVar2 ^ 1U)) {
        iVar4 = iVar4 + -1;
        puVar9 = (uint *)FUN_00107ac0(&local_4a0,iVar4);
        uVar5 = *puVar9;
        uVar16 = uVar5 >> 0x10 & 0xff;
        bVar2 = uVar16 == (uVar5 >> 8 & 0xff) && uVar16 == (uVar5 & 0xff);
      }
      local_210 = 3;
      if (bVar2) {
        local_210 = 1;
      }
      local_20c = !bVar2 + 1;
    }
    else {
      if (uVar5 != 0x18) goto LAB_001070a8;
      bVar2 = true;
      local_210 = 1;
      local_20c = 1;
    }
    FUN_00116960(local_248);
    iVar4 = QImage::dotsPerMeterX();
    iVar6 = QImage::dotsPerMeterX();
    iVar6 = FUN_0010793c(((double)iVar6 * 2.54) / 100.0);
    dVar20 = ((double)iVar4 * 2.54) / 100.0 - (double)iVar6;
    if (dVar20 < 0.0) {
      dVar20 = -dVar20;
    }
    iVar4 = QImage::dotsPerMeterY();
    iVar6 = QImage::dotsPerMeterY();
    iVar6 = FUN_0010793c(((double)iVar6 * 2.54) / 100.0);
    dVar17 = ((double)iVar4 * 2.54) / 100.0 - (double)iVar6;
    if (dVar17 < 0.0) {
      dVar17 = -dVar17;
    }
    iVar4 = QImage::dotsPerMeterX();
    iVar6 = QImage::dotsPerMeterX();
    iVar6 = FUN_0010793c((double)iVar6 / 100.0);
    dVar19 = (double)iVar4 / 100.0 - (double)iVar6;
    if (dVar19 < 0.0) {
      dVar19 = -dVar19;
    }
    iVar4 = QImage::dotsPerMeterY();
    iVar6 = QImage::dotsPerMeterY();
    iVar6 = FUN_0010793c((double)iVar6 / 100.0);
    dVar18 = (double)iVar4 / 100.0 - (double)iVar6;
    if (dVar18 < 0.0) {
      dVar18 = -dVar18;
    }
    if ((dVar19 + dVar18) * 2.54 <= dVar20 + dVar17) {
      local_fe = 2;
      iVar4 = QImage::dotsPerMeterX();
      local_fc = (undefined2)((iVar4 + 0x32) / 100);
      iVar4 = QImage::dotsPerMeterY();
      local_fa = (undefined2)((iVar4 + 0x32) / 100);
    }
    else {
      local_fe = 1;
      iVar4 = QImage::dotsPerMeterX();
      local_fc = FUN_0010793c(((double)iVar4 * 2.54) / 100.0);
      iVar4 = QImage::dotsPerMeterY();
      local_fa = FUN_0010793c(((double)iVar4 * 2.54) / 100.0);
    }
    if (param_5 != '\0') {
      local_120 = 1;
    }
    if (param_6 != '\0') {
      FUN_00116ad4(local_248);
    }
    if (param_3 < 0) {
      param_3 = 0x4b;
    }
    else if (99 < param_3) {
      param_3 = 100;
    }
    FUN_00116658(local_248,param_3,1);
    FUN_001080c4(local_248,1);
    qt_getImageText(param_1,param_4);
    pQVar1 = local_490 + 8;
    if (*(long *)(local_490 + 0x10) != 0) {
      pQVar14 = *(QMapDataBase **)(local_490 + 0x20);
      while (pQVar14 != pQVar1) {
        QString::toUtf8_helper((QString *)(pQVar14 + 0x18));
        if (*(int *)(local_488 + 4) != 0) {
          QByteArray::append((char *)&local_488);
        }
        QString::toUtf8_helper((QString *)(pQVar14 + 0x20));
        QByteArray::append((QByteArray *)&local_488);
        FUN_001079e4(auStack_480);
        if (0xfffa < *(int *)(local_488 + 4)) {
          QByteArray::truncate((int)(QByteArray *)&local_488);
        }
        FUN_00107f2c(local_248,0xfe,local_488 + *(long *)(local_488 + 0x10),
                     *(undefined4 *)(local_488 + 4));
        FUN_001079e4((QByteArray *)&local_488);
        pQVar14 = (QMapDataBase *)QMapNodeBase::nextNode();
      }
    }
    cVar3 = FUN_001079a8(local_490);
    if (cVar3 == '\0') {
      if (*(long *)(local_490 + 0x10) != 0) {
        FUN_00107c5c();
        QMapDataBase::freeTree((QMapNodeBase *)local_490,(int)*(undefined8 *)(local_490 + 0x10));
      }
      QMapDataBase::freeData(local_490);
    }
    local_498 = operator_new__((ulong)(uint)(local_218 * local_210));
    iVar6 = local_218;
    iVar4 = local_218 * 3;
    while (__dest = local_498, local_f4 < local_214) {
      uVar5 = QImage::format();
      iVar7 = (int)param_1;
      if (uVar5 < 7) {
        if (uVar5 < 4) {
          if (uVar5 == 0) goto LAB_00107554;
          if (uVar5 < 3) {
            if (bVar2) {
              lVar10 = QImage::constScanLine(iVar7);
              lVar15 = 0;
              iVar7 = QImage::format();
              if (iVar7 == 2) {
                for (; uVar5 = (uint)lVar15, (int)uVar5 < iVar6; lVar15 = lVar15 + 1) {
                  lVar11 = FUN_00107ac0(&local_4a0,
                                        (int)(uint)*(byte *)(lVar10 + ((int)uVar5 >> 3)) >>
                                        (uVar5 & 7) & 1);
                  __dest[lVar15] = (char)*(undefined2 *)(lVar11 + 2);
                }
              }
              else {
                for (; uVar5 = (uint)lVar15, (int)uVar5 < iVar6; lVar15 = lVar15 + 1) {
                  lVar11 = FUN_00107ac0(&local_4a0,
                                        (int)(uint)*(byte *)(lVar10 + ((int)uVar5 >> 3)) >>
                                        (~uVar5 & 7) & 1);
                  __dest[lVar15] = (char)*(undefined2 *)(lVar11 + 2);
                }
              }
            }
            else {
              lVar15 = QImage::constScanLine(iVar7);
              iVar7 = QImage::format();
              uVar5 = 0;
              uVar16 = 0;
              if (iVar7 == 2) {
                for (; (int)uVar5 < iVar6; uVar5 = uVar5 + 1) {
                  uVar16 = (int)(uint)*(byte *)(lVar15 + ((int)uVar5 >> 3)) >> (uVar5 & 7) & 1;
                  lVar10 = FUN_00107ac0(&local_4a0,uVar16);
                  *__dest = (char)*(undefined2 *)(lVar10 + 2);
                  puVar12 = (undefined4 *)FUN_00107ac0(&local_4a0,uVar16);
                  __dest[1] = (char)((uint)*puVar12 >> 8);
                  puVar12 = (undefined4 *)FUN_00107ac0(&local_4a0,uVar16);
                  __dest[2] = (char)*puVar12;
                  __dest = __dest + 3;
                }
              }
              else {
                for (; (int)uVar16 < iVar6; uVar16 = uVar16 + 1) {
                  uVar5 = (int)(uint)*(byte *)(lVar15 + ((int)uVar16 >> 3)) >> (~uVar16 & 7) & 1;
                  lVar10 = FUN_00107ac0(&local_4a0,uVar5);
                  *__dest = (char)*(undefined2 *)(lVar10 + 2);
                  puVar12 = (undefined4 *)FUN_00107ac0(&local_4a0,uVar5);
                  __dest[1] = (char)((uint)*puVar12 >> 8);
                  puVar12 = (undefined4 *)FUN_00107ac0(&local_4a0,uVar5);
                  __dest[2] = (char)*puVar12;
                  __dest = __dest + 3;
                }
              }
            }
          }
          else if (bVar2) {
            lVar10 = QImage::constScanLine(iVar7);
            for (lVar15 = 0; (int)lVar15 < iVar6; lVar15 = lVar15 + 1) {
              lVar11 = FUN_00107ac0(&local_4a0,*(undefined1 *)(lVar10 + lVar15));
              __dest[lVar15] = (char)*(undefined2 *)(lVar11 + 2);
            }
          }
          else {
            lVar10 = QImage::constScanLine(iVar7);
            for (lVar15 = 0; (int)lVar15 < iVar6; lVar15 = lVar15 + 1) {
              lVar11 = FUN_00107ac0(&local_4a0,*(undefined1 *)(lVar10 + lVar15));
              *__dest = (char)*(undefined2 *)(lVar11 + 2);
              puVar12 = (undefined4 *)FUN_00107ac0(&local_4a0,*(undefined1 *)(lVar10 + lVar15));
              __dest[1] = (char)((uint)*puVar12 >> 8);
              puVar12 = (undefined4 *)FUN_00107ac0(&local_4a0,*(undefined1 *)(lVar10 + lVar15));
              __dest[2] = (char)*puVar12;
              __dest = __dest + 3;
            }
          }
        }
        else {
          lVar10 = QImage::constScanLine(iVar7);
          for (lVar15 = 0; (int)lVar15 < iVar6; lVar15 = lVar15 + 1) {
            *__dest = (char)((uint)*(undefined4 *)(lVar10 + lVar15 * 4) >> 0x10);
            __dest[1] = (char)((uint)*(undefined4 *)(lVar10 + lVar15 * 4) >> 8);
            __dest[2] = (char)*(undefined4 *)(lVar10 + lVar15 * 4);
            __dest = __dest + 3;
          }
        }
      }
      else {
        if (uVar5 == 0xd) {
          __src = (void *)QImage::constScanLine(iVar7);
          iVar7 = iVar4;
        }
        else {
          if (uVar5 != 0x18) {
LAB_00107554:
            local_470 = iVar6 + -1;
            uStack_46c = local_f4;
            local_478 = 0;
            uStack_474 = local_f4;
            QImage::copy((QRect *)param_1);
            cVar3 = QImage::convertToFormat_inplace(aQStack_448,4,0);
            if (cVar3 == '\0') {
              QImage::convertToFormat_helper(local_468,aQStack_448,4,0);
            }
            else {
              QPaintDevice::QPaintDevice((QPaintDevice *)local_468);
              local_468[0] = QByteArray::append;
              local_450 = local_430;
              local_430 = 0;
            }
            QImage::~QImage(aQStack_448);
            lVar10 = QImage::constScanLine((int)local_468);
            for (lVar15 = 0; (int)lVar15 < iVar6; lVar15 = lVar15 + 1) {
              *__dest = (char)((uint)*(undefined4 *)(lVar10 + lVar15 * 4) >> 0x10);
              __dest[1] = (char)((uint)*(undefined4 *)(lVar10 + lVar15 * 4) >> 8);
              __dest[2] = (char)*(undefined4 *)(lVar10 + lVar15 * 4);
              __dest = __dest + 3;
            }
            QImage::~QImage((QImage *)local_468);
            goto LAB_001077c8;
          }
          __src = (void *)QImage::constScanLine(iVar7);
          iVar7 = iVar6;
        }
        memcpy(__dest,__src,(long)iVar7);
      }
LAB_001077c8:
      FUN_00108164(local_248,&local_498,1);
    }
    FUN_00107df0(local_248);
    uVar13 = 1;
    thunk_FUN_001162a0(local_248);
  }
  else {
    uVar13 = 0;
    thunk_FUN_001162a0(local_248);
  }
  operator_delete(plVar8);
  if (local_498 != (undefined1 *)0x0) {
    operator_delete__(local_498);
  }
LAB_00106f7c:
  cVar3 = FUN_001079a8(local_4a0);
  if (cVar3 == '\0') {
    QArrayData::deallocate(local_4a0,4,8);
  }
  return uVar13;
}

