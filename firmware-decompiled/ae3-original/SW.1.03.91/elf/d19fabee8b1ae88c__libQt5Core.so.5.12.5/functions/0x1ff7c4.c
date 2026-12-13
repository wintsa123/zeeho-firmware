// 功能：功能未能确认；可见对 QChar::currentUnicodeVersion、QChar::unicodeVersion 的调用。
// rea decompile_all
// name: FUN_001ff7c4
// address: 0x1ff7c4
// body: available
// range: 0x1ff7c4-0x200177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ff7c4(QString *param_1,uint param_2,int param_3,uint param_4)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  QChar *pQVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  uint extraout_w8;
  undefined8 uVar19;
  undefined8 extraout_x9;
  undefined8 uVar20;
  undefined8 extraout_x10;
  undefined8 uVar21;
  undefined8 extraout_x11;
  ulong uVar22;
  int iVar23;
  uint *puVar24;
  long lVar25;
  uint uVar26;
  ulong uVar27;
  int iVar28;
  uint local_14;
  int local_10;
  int local_c;
  undefined1 auStack_8 [8];
  
  lVar16 = *(long *)param_1;
  puVar1 = (ushort *)(lVar16 + *(long *)(lVar16 + 0x10) + (long)(int)param_4 * 2);
  puVar12 = puVar1;
  while( true ) {
    if (puVar1 + ((long)*(int *)(lVar16 + 4) - (long)(int)param_4) == puVar12) {
      return;
    }
    if ((*puVar12 & 0xff80) != 0) break;
    puVar12 = puVar12 + 1;
  }
  if (puVar1 < puVar12) {
    param_4 = (int)((long)puVar12 - (lVar16 + *(long *)(lVar16 + 0x10)) >> 1) - 1;
  }
  uVar27 = (ulong)param_4;
  if (param_3 == 0) {
    param_3 = QChar::currentUnicodeVersion();
  }
  else if (param_3 < 8) {
    puVar24 = &DAT_003e4c9c;
    lVar16 = 0;
    do {
      if (param_3 < (int)puVar24[2]) {
        uVar26 = *puVar24;
        if (uVar26 < 0x10000) {
          for (lVar14 = 0; (int)(param_4 + (int)lVar14) < *(int *)(*(long *)param_1 + 4);
              lVar14 = lVar14 + 1) {
            uVar11 = FUN_001d9994(param_1);
            if (uVar26 == (uVar11 & 0xffff)) {
              if (lVar16 == 0) {
                lVar16 = FUN_00205444(param_1);
              }
              *(short *)(lVar16 + ((int)param_4 + lVar14) * 2) = (short)puVar24[1];
            }
          }
        }
        else {
          uVar11 = puVar24[1];
          for (uVar15 = uVar27; (int)uVar15 < *(int *)(*(long *)param_1 + 4) + -1;
              uVar15 = (ulong)((int)uVar15 + 1)) {
            uVar7 = FUN_001d9994(param_1,uVar15);
            if (((uVar26 >> 10) - 0x2840 & 0xffff) == (uVar7 & 0xffff)) {
              uVar7 = (int)uVar15 + 1;
              uVar9 = FUN_001d9994(param_1,uVar7);
              if (((uVar26 & 0x3ff) - 0x2400 & 0xffff) == (uVar9 & 0xffff)) {
                if (lVar16 == 0) {
                  lVar16 = FUN_00205444(param_1);
                }
                uVar18 = -(uVar15 >> 0x1f) & 0xfffffffe00000000 | uVar15 << 1;
                uVar15 = (ulong)uVar7;
                *(short *)(lVar16 + uVar18) = (short)(uVar11 >> 10) + -0x2840;
                *(ushort *)(lVar16 + uVar18 + 2) = ((ushort)uVar11 & 0x3ff) + 0xdc00;
              }
            }
          }
        }
      }
      puVar24 = puVar24 + 3;
    } while (puVar24 != (uint *)&DAT_003e4ce4);
  }
  lVar14 = *(long *)param_1;
  lVar16 = lVar14 + *(long *)(lVar14 + 0x10);
  uVar15 = (ulong)*(int *)(lVar14 + 4);
  do {
    uVar18 = uVar15 & 0xffffffff;
    if ((int)uVar15 <= (int)param_4) {
      return;
    }
    lVar14 = uVar15 * 2;
    uVar15 = uVar15 - 1;
  } while ((*(ushort *)(lVar16 + lVar14 + -2) & 0xfc00) == 0xd800);
  uVar21 = 0xfca02400;
  uVar26 = 0;
  uVar19 = 0xd800;
  uVar20 = 0xdc00;
LAB_00200098:
  uVar22 = (ulong)param_4;
  uVar15 = -(uVar27 >> 0x1f) & 0xfffffffe00000000 | uVar27 << 1;
  uVar3 = *(ushort *)(lVar16 + uVar15);
  uVar11 = (uint)uVar3;
  if (uVar3 < 0x80) {
LAB_001ff98c:
    uVar26 = 0;
    uVar15 = uVar27;
  }
  else {
    uVar7 = (uint)uVar27;
    if ((uVar3 & 0xfffffc00) == (uint)uVar19) {
      uVar11 = (uint)*(ushort *)(lVar16 + uVar15 + 2);
      if ((uVar11 & 0xfffffc00) != (uint)uVar20) goto LAB_001ff98c;
      uVar27 = (ulong)(uVar7 + 1);
      uVar11 = uVar11 + (uint)uVar3 * 0x400 + (int)uVar21;
    }
    lVar14 = FUN_001f83b4(uVar11);
    bVar2 = *(byte *)(lVar14 + 2);
    if (((bVar2 < uVar26) && (bVar2 != 0)) ||
       (((int)(uint)*(byte *)(lVar14 + 0xf) >> (extraout_w8 & 0x1f) & 3U) != 0)) {
      lVar14 = FUN_00205444(param_1);
      lVar16 = lVar14 + (long)*(int *)(*(long *)param_1 + 4) * 2;
      while (lVar16 != lVar14 + (-(ulong)(param_4 >> 0x1f) & 0xfffffffe00000000 | uVar22 << 1)) {
        uVar3 = *(ushort *)(lVar16 + -2);
        uVar26 = (uint)uVar3;
        lVar25 = lVar16 + -2;
        if (((uVar3 & 0xfffffc00) == 0xdc00) && (lVar14 != lVar25)) {
          if ((*(ushort *)(lVar16 + -4) & 0xfffffc00) == 0xd800) {
            uVar26 = uVar3 + 0xfca02400 + (uint)*(ushort *)(lVar16 + -4) * 0x400;
            lVar25 = lVar16 + -4;
          }
        }
        lVar16 = lVar25;
        iVar8 = QChar::unicodeVersion(uVar26);
        if (((iVar8 <= param_3) &&
            (pQVar13 = (QChar *)FUN_001f8864(uVar26,&local_10,&local_c,auStack_8),
            pQVar13 != (QChar *)0x0)) && ((1 < (int)param_2 || (local_c == 1)))) {
          iVar8 = (int)(lVar16 - lVar14 >> 1);
          QString::replace(param_1,iVar8,(0xffff < uVar26) + 1,pQVar13,local_10);
          lVar14 = FUN_00205444(param_1);
          lVar16 = lVar14 + ((long)local_10 + (long)iVar8) * 2;
        }
      }
      iVar8 = *(int *)(*(long *)param_1 + 4) + -1;
      uVar27 = uVar22;
LAB_001ffa7c:
      iVar23 = (int)uVar27;
      if (iVar23 < iVar8) {
        uVar11 = FUN_001d9994(param_1,uVar27);
        uVar26 = uVar11 & 0xffff;
        iVar28 = iVar23 + 1;
        if ((uVar11 & 0xfc00) != 0xd800) {
LAB_001ffae4:
          uVar11 = 0;
          do {
            uVar9 = FUN_001d9994(param_1,iVar28);
            uVar7 = uVar9 & 0xffff;
            if (((uVar9 & 0xfc00) == 0xd800) && (iVar28 < iVar8)) {
              uVar9 = FUN_001d9994(param_1,iVar28 + 1);
              if ((uVar9 & 0xfc00) == 0xdc00) {
                uVar7 = (uVar9 & 0xffff) + 0xfca02400 + uVar7 * 0x400;
                iVar28 = iVar28 + 1;
              }
            }
            lVar16 = FUN_001f83b4(uVar7);
            if (param_3 < (int)(uint)*(byte *)(lVar16 + 0xe)) {
LAB_001ffb6c:
              uVar27 = (ulong)(iVar28 + 1);
              goto LAB_001ffa7c;
            }
            bVar2 = *(byte *)(lVar16 + 2);
            uVar9 = (uint)bVar2;
            if (bVar2 == 0) goto LAB_001ffb6c;
            iVar23 = (int)uVar27;
            if (uVar11 == 0) {
              uVar9 = (uint)bVar2;
              lVar16 = FUN_001f83b4(uVar26);
              uVar11 = uVar9;
              if ((int)(uint)*(byte *)(lVar16 + 0xe) <= param_3) {
                uVar11 = (uint)*(byte *)(lVar16 + 2);
                goto LAB_001ffb90;
              }
            }
            else {
LAB_001ffb90:
              bVar6 = uVar9 < uVar11;
              uVar11 = uVar9;
              if (bVar6) goto code_r0x001ffb98;
            }
            uVar9 = iVar23 + 2;
            if (uVar26 < 0x10000) {
              uVar9 = iVar23 + 1;
            }
            uVar27 = (ulong)uVar9;
            if (0xffff < uVar7) {
              uVar9 = uVar9 + 1;
            }
            iVar28 = uVar9 + 1;
            uVar26 = uVar7;
            if (iVar8 < iVar28) goto LAB_001ffc84;
          } while( true );
        }
        uVar11 = FUN_001d9994(param_1,iVar28);
        if ((uVar11 & 0xfc00) != 0xdc00) goto LAB_001ffae4;
        uVar26 = (uVar11 & 0xffff) + 0xfca02400 + uVar26 * 0x400;
        if (iVar28 < iVar8) {
          iVar28 = iVar23 + 2;
          goto LAB_001ffae4;
        }
      }
LAB_001ffc84:
      if ((param_2 & 0xfffffffd) == 0) {
        return;
      }
      if ((int)param_4 < 0) {
        return;
      }
      if ((int)(*(int *)(*(long *)param_1 + 4) - param_4) < 2) {
        return;
      }
      uVar26 = 0xffffffff;
      uVar27 = 0xffffffff;
      local_14 = 0xff;
      uVar11 = 0;
      do {
        uVar7 = (uint)uVar22;
        if (*(int *)(*(long *)param_1 + 4) <= (int)uVar7) {
          return;
        }
        uVar9 = FUN_001d9994(param_1,uVar22);
        if (((uVar9 & 0xfc00) == 0xd800) && ((int)uVar7 < *(int *)(*(long *)param_1 + 4) + -1)) {
          uVar10 = FUN_001d9994(param_1,uVar7 + 1);
          if ((uVar10 & 0xfc00) != 0xdc00) goto LAB_001ffd8c;
          uVar9 = (uVar10 & 0xffff) + 0xfca02400 + (uVar9 & 0xffff) * 0x400;
          uVar10 = uVar7 + 1;
        }
        else {
LAB_001ffd8c:
          uVar9 = uVar9 & 0xffff;
          uVar10 = uVar7;
        }
        lVar16 = FUN_001f83b4(uVar9);
        if (param_3 < (int)(uint)*(byte *)(lVar16 + 0xe)) {
          uVar26 = 0xffffffff;
          uVar10 = uVar10 + 1;
          uVar27 = 0xffffffff;
          local_14 = 0xff;
        }
        else {
          bVar6 = false;
          bVar4 = false;
          bVar5 = false;
          if (uVar7 != uVar26) {
            uVar17 = (uint)*(byte *)(lVar16 + 2);
            bVar5 = SBORROW4(uVar17,local_14);
            bVar6 = (int)(uVar17 - local_14) < 0;
            bVar4 = uVar17 == local_14;
          }
          if ((!bVar4 && bVar6 == bVar5) && ((int)param_4 <= (int)uVar27)) {
            uVar17 = uVar11 - 0x1100;
            if (uVar17 < 0xc6a5) {
              if ((uVar17 < 0x13) && (uVar9 - 0x1161 < 0x15)) {
                uVar17 = ((uVar9 - 0x1161) + uVar17 * 0x15) * 0x1c + 0xac00;
              }
              else {
                if (((0x2ba3 < uVar11 - 0xac00) || ((uVar11 - 0xac00) % 0x1c != 0)) ||
                   (0x1c < uVar9 - 0x11a7)) goto LAB_001ffe78;
                uVar17 = uVar11 + (uVar9 - 0x11a7);
              }
LAB_001ffdf0:
              uVar11 = uVar17;
              lVar16 = FUN_00205444(param_1);
              if (uVar11 < 0x10000) {
LAB_00200010:
                *(short *)(lVar16 + (long)(int)uVar27 * 2) = (short)uVar11;
                iVar8 = 1;
              }
              else {
                uVar15 = -(uVar27 >> 0x1f) & 0xfffffffe00000000 | uVar27 << 1;
                *(short *)(lVar16 + uVar15) = (short)(uVar11 >> 10) + -0x2840;
                iVar8 = 2;
                *(ushort *)(lVar16 + uVar15 + 2) = ((ushort)uVar11 & 0x3ff) + 0xdc00;
              }
              QString::remove(param_1,uVar7,iVar8);
              goto LAB_001ffd80;
            }
LAB_001ffe78:
            if (uVar9 < 0x3100) {
              uVar15 = (ulong)((uint)*(ushort *)(&DAT_003e5c42 + (ulong)(uVar9 >> 5) * 2) +
                              (uVar9 & 0x1f));
            }
            else {
              if (0x11fff < uVar9) goto LAB_001fff84;
              uVar15 = (ulong)*(ushort *)
                               (&DAT_003e5c42 + (ulong)((uVar9 - 0x3100 >> 8) + 0x188) * 2) +
                       (ulong)(byte)uVar9;
            }
            if (*(ushort *)(&DAT_003e5c42 + uVar15 * 2) != 0xffff) {
              lVar14 = (ulong)*(ushort *)(&DAT_003e5c42 + uVar15 * 2) * 2;
              puVar12 = (ushort *)(&UNK_003e4ce6 + lVar14);
              uVar15 = (ulong)*(ushort *)(&DAT_003e4ce4 + lVar14);
              if (uVar11 < 0x10000) {
                puVar1 = puVar12 + uVar15 * 2;
                lVar14 = (long)(uVar15 * 4) >> 2;
                while (0 < lVar14) {
                  lVar25 = lVar14 >> 1;
                  if ((uint)puVar12[lVar25 * 2] < (uVar11 & 0xffff)) {
                    puVar12 = puVar12 + lVar25 * 2 + 2;
                    lVar14 = (lVar14 - lVar25) + -1;
                  }
                  else {
                    lVar14 = lVar25;
                  }
                }
                if (((puVar1 != puVar12) && ((uint)*puVar12 == (uVar11 & 0xffff))) &&
                   (uVar3 = puVar12[1], uVar3 != 0)) {
                  lVar16 = FUN_00205444(param_1);
                  uVar11 = (uint)uVar3;
                  goto LAB_00200010;
                }
              }
              else {
                puVar1 = puVar12 + uVar15 * 4;
                lVar14 = (long)(uVar15 * 8) >> 3;
                while (0 < lVar14) {
                  lVar25 = lVar14 >> 1;
                  if (puVar12[lVar25 * 4 + 1] + 0xfca02400 + (uint)puVar12[lVar25 * 4] * 0x400 <
                      uVar11) {
                    puVar12 = puVar12 + lVar25 * 4 + 4;
                    lVar14 = (lVar14 - lVar25) + -1;
                  }
                  else {
                    lVar14 = lVar25;
                  }
                }
                if (((puVar1 != puVar12) &&
                    (uVar11 == puVar12[1] + 0xfca02400 + (uint)*puVar12 * 0x400)) &&
                   (uVar17 = puVar12[3] + 0xfca02400 + (uint)puVar12[2] * 0x400, uVar17 != 0))
                goto LAB_001ffdf0;
              }
            }
          }
LAB_001fff84:
          uVar10 = uVar10 + 1;
          local_14 = (uint)*(byte *)(lVar16 + 2);
          if (local_14 == 0) {
            uVar27 = uVar22;
            uVar26 = uVar10;
            uVar11 = uVar9;
          }
        }
LAB_001ffd80:
        uVar22 = (ulong)uVar10;
      } while( true );
    }
    if (bVar2 != 0) {
      uVar7 = param_4;
    }
    uVar19 = extraout_x9;
    uVar20 = extraout_x10;
    uVar21 = extraout_x11;
    uVar15 = (ulong)uVar7;
    uVar26 = (uint)bVar2;
  }
  uVar11 = (int)uVar27 + 1;
  if ((int)uVar18 <= (int)uVar11) {
    return;
  }
  param_4 = (uint)uVar15;
  uVar27 = (ulong)uVar11;
  goto LAB_00200098;
code_r0x001ffb98:
  lVar16 = FUN_00205444(param_1);
  uVar15 = -(uVar27 >> 0x1f) & 0xfffffffe00000000 | uVar27 << 1;
  uVar11 = iVar23 + 1;
  if (uVar7 < 0x10000) {
    *(ushort *)(lVar16 + uVar15) = (ushort)uVar7;
  }
  else {
    *(short *)(lVar16 + uVar15) = (short)(uVar7 >> 10) + -0x2840;
    uVar11 = iVar23 + 2;
    *(ushort *)(lVar16 + uVar15 + 2) = ((ushort)uVar7 & 0x3ff) + 0xdc00;
  }
  uVar15 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar11 << 1;
  if (uVar26 < 0x10000) {
    *(ushort *)(lVar16 + uVar15) = (ushort)uVar26;
  }
  else {
    *(short *)(lVar16 + uVar15) = (short)(uVar26 >> 10) + -0x2840;
    *(ushort *)(lVar16 + uVar15 + 2) = ((ushort)uVar26 & 0x3ff) + 0xdc00;
  }
  if (((0 < iVar23) && (uVar27 = (ulong)(iVar23 - 1U), iVar23 - 1U != 0)) &&
     (uVar26 = FUN_001d9994(param_1,uVar27), (uVar26 & 0xfc00) == 0xdc00)) {
    uVar27 = (ulong)(iVar23 - 2);
  }
  goto LAB_001ffa7c;
}

