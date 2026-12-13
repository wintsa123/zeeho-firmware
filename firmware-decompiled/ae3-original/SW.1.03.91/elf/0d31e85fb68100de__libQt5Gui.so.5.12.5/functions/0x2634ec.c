// 功能：功能未能确认；可见对 QIODevice::read、QImage::size 的调用。
// rea decompile_all
// name: FUN_002634ec
// address: 0x2634ec
// body: available
// range: 0x2634ec-0x264247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00263f80) */
/* WARNING: Removing unreachable block (ram,0x00263f88) */
/* WARNING: Removing unreachable block (ram,0x00263f94) */
/* WARNING: Removing unreachable block (ram,0x00263f9c) */
/* WARNING: Removing unreachable block (ram,0x00263fb8) */
/* WARNING: Removing unreachable block (ram,0x00263fbc) */
/* WARNING: Removing unreachable block (ram,0x00263c7c) */
/* WARNING: Removing unreachable block (ram,0x00263c84) */
/* WARNING: Removing unreachable block (ram,0x00263c94) */
/* WARNING: Removing unreachable block (ram,0x00263c9c) */
/* WARNING: Removing unreachable block (ram,0x00263cb0) */
/* WARNING: Removing unreachable block (ram,0x00263cbc) */
/* WARNING: Removing unreachable block (ram,0x00263d70) */
/* WARNING: Removing unreachable block (ram,0x00263d78) */
/* WARNING: Removing unreachable block (ram,0x00263d94) */
/* WARNING: Removing unreachable block (ram,0x00263d9c) */
/* WARNING: Removing unreachable block (ram,0x00263d14) */
/* WARNING: Removing unreachable block (ram,0x00263d44) */
/* WARNING: Removing unreachable block (ram,0x00263d48) */
/* WARNING: Removing unreachable block (ram,0x00263d50) */
/* WARNING: Removing unreachable block (ram,0x00263ffc) */
/* WARNING: Removing unreachable block (ram,0x0026402c) */
/* WARNING: Removing unreachable block (ram,0x00264030) */
/* WARNING: Removing unreachable block (ram,0x00264038) */

undefined1 FUN_002634ec(long param_1,int *param_2,long param_3,long param_4,QImage *param_5)

{
  undefined1 *puVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  undefined8 uVar21;
  long lVar22;
  void *__s;
  long lVar23;
  void *__dest;
  uint *puVar24;
  byte *pbVar25;
  ulong uVar26;
  undefined1 *puVar27;
  uint uVar28;
  uint *puVar29;
  uint uVar30;
  uint *puVar31;
  long *plVar32;
  undefined1 *puVar33;
  void *pvVar34;
  int iVar35;
  uint *puVar36;
  uint local_58;
  uint local_54;
  byte local_2d;
  uint local_2c;
  uint local_28;
  uint local_24;
  QImage local_20;
  byte local_1f;
  byte local_1e;
  undefined8 local_8;
  
  plVar32 = *(long **)(param_1 + 8);
  cVar7 = (**(code **)(*plVar32 + 0x90))(plVar32);
  if (cVar7 != '\0') {
    return 0;
  }
  iVar13 = *param_2;
  uVar17 = param_2[1];
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  uVar2 = *(ushort *)((long)param_2 + 0xe);
  iVar14 = param_2[2];
  iVar15 = param_2[4];
  cVar7 = (**(code **)(*plVar32 + 0x60))(plVar32);
  if (cVar7 == '\0') {
    (**(code **)(*plVar32 + 0x88))(plVar32,param_4 + 0xe + (long)*param_2);
  }
  uVar18 = (uint)(short)uVar2;
  if (*param_2 < 0x6c) {
    if ((iVar15 == 3) && (uVar18 == 0x20 || uVar18 == 0x10)) {
      lVar22 = QIODevice::read((char *)plVar32,(longlong)&local_2c);
      if (lVar22 != 4) {
        return 0;
      }
      lVar22 = QIODevice::read((char *)plVar32,(longlong)&local_28);
      if (lVar22 != 4) {
        return 0;
      }
      lVar22 = QIODevice::read((char *)plVar32,(longlong)&local_24);
      if (lVar22 != 4) {
        return 0;
      }
    }
    local_54 = 0;
  }
  else {
    local_2c = param_2[10];
    local_28 = param_2[0xb];
    local_24 = param_2[0xc];
    local_54 = param_2[0xd];
  }
  if (uVar2 < 0x21) {
    uVar20 = 1L << ((ulong)(uint)uVar2 & 0x3f);
    if ((uVar20 & 0x101010000) == 0) {
      iVar16 = 1;
      if ((uVar20 & 0x110) != 0) {
        iVar16 = 3;
      }
      goto LAB_00263624;
    }
    iVar35 = 0;
    iVar16 = 5;
    if (local_54 == 0 || iVar15 != 3) {
      iVar16 = 4;
    }
  }
  else {
    iVar16 = 1;
LAB_00263624:
    iVar35 = param_2[8];
    if (iVar35 == 0) {
      iVar35 = 1 << (ulong)((int)(short)uVar2 & 0x1f);
    }
    if (0xff < iVar35 - 1U) {
      return 0;
    }
  }
  if (param_2[2] < 0) {
    iVar14 = -iVar14;
  }
  uVar21 = QImage::size(param_5);
  if (((uVar17 != (uint)uVar21) || (iVar14 != (int)((ulong)uVar21 >> 0x20))) ||
     (iVar8 = QImage::format(param_5), iVar8 != iVar16)) {
    QImage::QImage(&local_20,uVar17,iVar14,iVar16);
    uVar21 = *(undefined8 *)(param_5 + 0x18);
    *(undefined8 *)(param_5 + 0x18) = local_8;
    local_8 = uVar21;
    QImage::~QImage(&local_20);
    cVar7 = QImage::isNull(param_5);
    if (cVar7 != '\0') {
      return 0;
    }
    if (iVar35 != 0) {
      QImage::setColorCount(param_5,iVar35);
    }
  }
  QImage::setDotsPerMeterX(param_5,param_2[6]);
  QImage::setDotsPerMeterY(param_5,param_2[7]);
  if (iVar35 == 0) {
    if (iVar15 == 3) {
      if (!(uVar18 == 0x20 || uVar18 == 0x10)) goto LAB_00263aa8;
      uVar30 = local_2c;
      uVar9 = FUN_00262aac(local_2c);
      uVar30 = uVar30 >> (ulong)(uVar9 & 0x1f);
      if (uVar30 == 0xffffffff) {
        return 0;
      }
      uVar19 = local_28;
      uVar10 = FUN_00262aac(local_28);
      uVar19 = uVar19 >> (ulong)(uVar10 & 0x1f);
      if (uVar19 == 0xffffffff) {
        return 0;
      }
      uVar28 = local_24;
      uVar11 = FUN_00262aac(local_24);
      uVar28 = uVar28 >> (ulong)(uVar11 & 0x1f);
      if (uVar28 == 0xffffffff) {
        return 0;
      }
      uVar12 = FUN_00262aac(local_54);
      uVar3 = local_54 >> (ulong)(uVar12 & 0x1f);
      if (uVar3 == 0xffffffff) {
        return 0;
      }
      uVar3 = uVar3 + 1;
      uVar5 = 0;
      if (uVar30 + 1 != 0) {
        uVar5 = 0x100 / (uVar30 + 1);
      }
      uVar6 = 0;
      if (uVar19 + 1 != 0) {
        uVar6 = 0x100 / (uVar19 + 1);
      }
      uVar30 = 0;
      if (uVar28 + 1 != 0) {
        uVar30 = 0x100 / (uVar28 + 1);
      }
      local_58 = 0;
      if (uVar3 != 0) {
        local_58 = 0x100 / uVar3;
      }
    }
    else {
      if ((iVar15 == 0) && (uVar18 == 0x20 || uVar18 == 0x18)) {
        local_24 = 0xff;
        local_28 = 0xff00;
        local_2c = 0xff0000;
        uVar30 = 1;
        uVar10 = 8;
        uVar9 = 0x10;
      }
      else {
LAB_00263aa8:
        if (iVar15 != 0 || uVar18 != 0x10) goto LAB_00263804;
        local_24 = 0x1f;
        local_28 = 0x3e0;
        local_2c = 0x7c00;
        uVar30 = 8;
        uVar10 = 2;
        uVar9 = 7;
      }
      uVar11 = 0;
      uVar12 = 0;
      uVar5 = 1;
      uVar6 = 1;
      local_58 = 0;
    }
  }
  else {
    QImage::setColorCount(param_5,iVar35);
    iVar16 = 0;
    do {
      lVar22 = QIODevice::read((char *)plVar32,(longlong)&local_20);
      if ((int)((iVar13 != 0xc) + 3) != lVar22) {
        return 0;
      }
      QImage::setColor(param_5,iVar16,
                       (uint)local_1f << 8 | (uint)local_1e << 0x10 | (byte)local_20 | 0xff000000);
      cVar7 = (**(code **)(*plVar32 + 0x90))(plVar32);
      if (cVar7 != '\0') {
        return 0;
      }
      iVar16 = iVar16 + 1;
    } while (iVar35 != iVar16);
LAB_00263804:
    uVar30 = 0;
    uVar6 = 0;
    uVar5 = 0;
    local_58 = 0;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
  }
  if (-1 < param_3) {
    lVar22 = (**(code **)(*plVar32 + 0x78))(plVar32);
    if ((lVar22 < param_4 + param_3) &&
       (cVar7 = (**(code **)(*plVar32 + 0x60))(plVar32), cVar7 == '\0')) {
      (**(code **)(*plVar32 + 0x88))(plVar32,param_4 + param_3);
    }
  }
  iVar13 = QImage::bytesPerLine(param_5);
  __s = (void *)QImage::bits(param_5);
  if (uVar18 == 1) {
    lVar22 = (long)__s + (long)((iVar14 + -1) * iVar13);
    do {
      iVar14 = iVar14 + -1;
      if (iVar14 < 0) break;
      lVar23 = QIODevice::read((char *)plVar32,lVar22);
      lVar22 = lVar22 + -iVar13;
    } while (iVar13 == lVar23);
    if (iVar35 == 2) {
      iVar14 = (int)param_5;
      QImage::color(iVar14);
      iVar15 = FUN_0024492c();
      QImage::color(iVar14);
      iVar16 = FUN_0024492c();
      if (((iVar15 < iVar16) && (iVar15 = QImage::depth(param_5), iVar15 == 1)) &&
         (iVar15 = QImage::colorCount(param_5), iVar15 == 2)) {
        lVar23 = QImage::bits(param_5);
        uVar20 = QImage::sizeInBytes(param_5);
        lVar4 = (long)uVar20 / 4;
        for (lVar22 = 0; lVar22 < lVar4; lVar22 = lVar22 + 1) {
          *(uint *)(lVar23 + lVar22 * 4) = ~*(uint *)(lVar23 + lVar22 * 4);
        }
        if (lVar4 < 0) {
          lVar4 = 0;
        }
        lVar23 = lVar23 + lVar4 * 4;
        for (lVar22 = 0; lVar22 < (long)(uVar20 & 3); lVar22 = lVar22 + 1) {
          *(byte *)(lVar23 + lVar22) = ~*(byte *)(lVar23 + lVar22);
        }
        uVar17 = QImage::color(iVar14);
        uVar18 = QImage::color(iVar14);
        QImage::setColor(param_5,0,uVar18);
        QImage::setColor(param_5,1,uVar17);
      }
    }
    goto LAB_00263b4c;
  }
  if (uVar18 == 4) {
    uVar20 = (ulong)((int)(uVar17 + 7) / 8 << 2);
    puVar24 = operator_new__(uVar20);
    if (iVar15 == 2) {
      puVar33 = (undefined1 *)((long)__s + (long)((iVar14 + -1) * iVar13));
      puVar27 = puVar33 + (int)uVar17;
      iVar15 = 0;
      while ((iVar15 < iVar14 && (cVar7 = QIODevice::getChar((char *)plVar32), cVar7 != '\0'))) {
        if (local_2d == 0) {
          cVar7 = QIODevice::getChar((char *)plVar32);
          if (cVar7 == '\0') {
            iVar15 = iVar14;
          }
          else {
            puVar33 = (undefined1 *)((long)__s + (long)(((iVar14 - (iVar15 + 1)) + -1) * iVar13));
            iVar15 = iVar15 + 1;
          }
        }
        else {
          if (puVar27 < puVar33 + local_2d) {
            local_2d = (char)puVar27 - (char)puVar33;
          }
          QIODevice::getChar((char *)plVar32);
          for (pbVar25 = puVar33 + 1; puVar33 + ((ulong)local_2d & 0xfe) + 1 != pbVar25;
              pbVar25 = pbVar25 + 2) {
            pbVar25[-1] = (byte)((int)(uint)local_2d >> 4);
            *pbVar25 = local_2d & 0xf;
          }
          puVar1 = puVar33 + ((ulong)local_2d & 0xfe);
          puVar33 = puVar1;
          if ((local_2d & 1) != 0) {
            puVar33 = puVar1 + 1;
            *puVar1 = (char)((int)(uint)local_2d >> 4);
          }
        }
      }
    }
    else if (iVar15 == 0) {
      iVar16 = (int)uVar17 / 2;
      memset(__s,0,(long)(iVar14 * iVar13));
      iVar15 = iVar16;
      if (iVar16 < 0) {
        iVar15 = 0;
      }
      puVar33 = (undefined1 *)((long)__s + (long)(iVar14 * iVar13 - iVar13));
      while ((iVar14 = iVar14 + -1, -1 < iVar14 &&
             (uVar26 = QIODevice::read((char *)plVar32,(longlong)puVar24), uVar20 == uVar26))) {
        puVar27 = puVar33;
        for (lVar22 = 0; (int)lVar22 < iVar16; lVar22 = lVar22 + 1) {
          *puVar27 = (char)((int)(uint)*(byte *)((long)puVar24 + lVar22) >> 4);
          puVar27[1] = *(byte *)((long)puVar24 + lVar22) & 0xf;
          puVar27 = puVar27 + 2;
        }
        if ((uVar17 & 1) != 0) {
          puVar33[(long)iVar15 * 2] =
               (char)((int)(uint)*(byte *)((long)puVar24 + (long)iVar15) >> 4);
        }
        puVar33 = puVar33 + -iVar13;
      }
    }
  }
  else {
    if (uVar18 == 8) {
      if (iVar15 == 1) {
        pvVar34 = (void *)((long)__s + (long)((iVar14 + -1) * iVar13));
        uVar20 = (long)pvVar34 + (long)(int)uVar17;
        iVar15 = 0;
        while ((iVar15 < iVar14 && (cVar7 = QIODevice::getChar((char *)plVar32), cVar7 != '\0'))) {
          if (local_2d == 0) {
            cVar7 = QIODevice::getChar((char *)plVar32);
            if (cVar7 == '\0') {
              iVar15 = iVar14;
            }
            else {
              pvVar34 = (void *)((long)__s + (long)(((iVar14 - (iVar15 + 1)) + -1) * iVar13));
              iVar15 = iVar15 + 1;
            }
          }
          else {
            if (uVar20 < (long)pvVar34 + (ulong)local_2d) {
              local_2d = (char)uVar20 - (char)pvVar34;
            }
            QIODevice::getChar((char *)plVar32);
            memset(pvVar34,(uint)(byte)local_20,(ulong)local_2d);
            pvVar34 = (void *)((long)pvVar34 + (ulong)local_2d);
          }
        }
      }
      else if (iVar15 == 0) {
        lVar22 = (long)__s + (long)((iVar14 + -1) * iVar13);
        do {
          iVar14 = iVar14 + -1;
          if (iVar14 < 0) break;
          lVar23 = QIODevice::read((char *)plVar32,lVar22);
          lVar22 = lVar22 + -iVar13;
        } while (iVar13 == lVar23);
      }
      goto LAB_00263b4c;
    }
    if (((uVar18 & 0xfffffff7) != 0x10) && (uVar18 != 0x20)) goto LAB_00263b4c;
    puVar24 = operator_new__((long)iVar13);
    puVar36 = (uint *)((long)__s + (long)((iVar14 + -1) * iVar13));
    while (iVar14 = iVar14 + -1, -1 < iVar14) {
      lVar22 = QIODevice::read((char *)plVar32,(longlong)puVar24);
      if ((int)(uVar17 * uVar18 + 0x1f) / 0x20 << 2 != lVar22) break;
      puVar29 = puVar24;
      for (puVar31 = puVar36; puVar31 < puVar36 + (int)uVar17; puVar31 = puVar31 + 1) {
        uVar19 = (uint)(ushort)*puVar29;
        if (0x10 < (int)uVar18) {
          if ((int)uVar18 < 0x19) {
            uVar19 = (uint)CONCAT12(*(undefined1 *)((long)puVar29 + 2),(ushort)*puVar29);
          }
          else {
            uVar19 = *puVar29;
          }
        }
        puVar29 = (uint *)((long)puVar29 + (long)((int)uVar18 / 8));
        iVar16 = ((uVar19 & local_54) >> (ulong)(uVar12 & 0x1f)) * local_58;
        if (local_54 == 0 || iVar15 != 3) {
          iVar16 = 0xff;
        }
        *puVar31 = ((uVar19 & local_2c) >> (ulong)(uVar9 & 0x1f)) * uVar5 * 0x10000 & 0xff0000 |
                   ((uVar19 & local_28) >> (ulong)(uVar10 & 0x1f)) * uVar6 * 0x100 & 0xff00 |
                   ((uVar19 & local_24) >> (ulong)(uVar11 & 0x1f)) * uVar30 & 0xff | iVar16 << 0x18;
      }
      puVar36 = (uint *)((long)puVar36 + (long)-iVar13);
    }
  }
  operator_delete__(puVar24);
LAB_00263b4c:
  if (param_2[2] < 0) {
    uVar20 = (ulong)iVar13;
    __dest = operator_new__(uVar20);
    uVar17 = param_2[2];
    pvVar34 = (void *)((long)__s + (long)(int)(~uVar17 * iVar13));
    for (iVar14 = 0; iVar14 < (int)-uVar17 / 2; iVar14 = iVar14 + 1) {
      memcpy(__dest,__s,uVar20);
      memcpy(__s,pvVar34,uVar20);
      memcpy(pvVar34,__dest,uVar20);
      __s = (void *)((long)__s + uVar20);
      pvVar34 = (void *)((long)pvVar34 + (long)-iVar13);
    }
    operator_delete__(__dest);
  }
  return 1;
}

