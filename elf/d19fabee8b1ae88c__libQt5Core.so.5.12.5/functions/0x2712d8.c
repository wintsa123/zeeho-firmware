// 功能：功能未能确认；可见对 QChar::unicodeVersion、QString::truncate 的调用。
// rea decompile_all
// name: FUN_002712d8
// address: 0x2712d8
// body: available
// range: 0x2712d8-0x27275b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002712d8(QString *param_1,uint param_2)

{
  ushort *puVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  ushort *puVar15;
  int iVar16;
  uint uVar17;
  ushort *extraout_x9;
  ushort *extraout_x10;
  ushort *puVar18;
  long extraout_x10_00;
  ulong extraout_x11;
  ulong uVar19;
  uint extraout_w12;
  long extraout_x13;
  ulong extraout_x14;
  ulong extraout_x15;
  ulong extraout_x18;
  ulong uVar20;
  uint uVar21;
  int iVar22;
  ulong uVar23;
  ushort *puVar24;
  uint *puVar25;
  ulong uVar26;
  int iVar27;
  ushort *puVar28;
  
  lVar10 = FUN_00205444();
  uVar11 = -(ulong)(param_2 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_2 << 1;
  puVar18 = (ushort *)(lVar10 + (long)*(int *)(*(long *)param_1 + 4) * 2);
  for (puVar15 = (ushort *)(lVar10 + uVar11); puVar15 < puVar18; puVar15 = puVar15 + 1) {
    uVar6 = *puVar15;
    if (0x7f < uVar6) goto LAB_00271378;
    if ((ushort)(uVar6 - 0x41) < 0x1a) {
      *puVar15 = uVar6 | 0x20;
    }
  }
  if (puVar15 != puVar18) {
LAB_00271378:
    puVar28 = puVar15;
    for (puVar24 = puVar15; puVar24 < puVar18; puVar24 = puVar24 + 1) {
      uVar6 = *puVar24;
      uVar21 = (uint)uVar6;
      if ((((uVar6 & 0xfffffc00) == 0xd800) && (puVar24 < puVar18 + -1)) &&
         (puVar1 = puVar24 + 1, (*puVar1 & 0xfffffc00) == 0xdc00)) {
        puVar24 = puVar24 + 1;
        uVar21 = *puVar1 + 0xfca02400 + (uint)uVar6 * 0x400;
      }
      iVar7 = QChar::unicodeVersion(uVar21);
      if (iVar7 == 0 || 6 < iVar7) goto LAB_00271410;
      if (uVar21 < 0xad) {
LAB_00271460:
        *puVar28 = *puVar24;
        puVar28 = puVar28 + 1;
      }
      else if (uVar21 < 0x200e) {
        if ((uVar21 < 0x200b) && (uVar21 != 0x1806)) {
          if (uVar21 < 0x1807) {
            if (uVar21 != 0xad) {
              bVar3 = uVar21 == 0x34f;
              goto LAB_00271454;
            }
          }
          else if (2 < uVar21 - 0x180b) goto LAB_00271458;
        }
      }
      else {
        if (uVar21 < 0xfe10) {
          if (0xfdff < uVar21) goto LAB_0027147c;
          bVar3 = uVar21 == 0x2060;
        }
        else {
          bVar3 = uVar21 == 0xfeff;
        }
LAB_00271454:
        if (!bVar3) {
LAB_00271458:
          if (uVar21 < 0x10000) goto LAB_00271460;
          *puVar28 = puVar24[-1];
          puVar28[1] = *puVar24;
          puVar28 = puVar28 + 2;
        }
      }
LAB_0027147c:
    }
    if (puVar28 != puVar24) {
      QString::truncate(param_1,(int)((ulong)((long)puVar28 - lVar10) >> 1));
    }
    uVar26 = (long)puVar15 - lVar10 >> 1;
    lVar10 = 0;
    uVar23 = uVar26 & 0xffffffff;
    while (iVar7 = (int)uVar23, iVar7 < *(int *)(*(long *)param_1 + 4)) {
      uVar6 = FUN_001d9994(param_1,uVar23);
      uVar21 = (uint)uVar6;
      if (uVar21 < 0x80) {
        if (uVar21 - 0x41 < 0x1a) {
          if (lVar10 == 0) {
            lVar10 = FUN_00205444(param_1);
          }
          *(ushort *)(lVar10 + (long)iVar7 * 2) = uVar6 | 0x20;
        }
      }
      else {
        if (((uVar6 & 0xfc00) == 0xd800) && (iVar7 < *(int *)(*(long *)param_1 + 4) + -1)) {
          uVar8 = FUN_001d9994(param_1,iVar7 + 1);
          if ((uVar8 & 0xfc00) == 0xdc00) {
            uVar21 = (uVar8 & 0xffff) + 0xfca02400 + uVar21 * 0x400;
            iVar7 = iVar7 + 1;
          }
        }
        puVar25 = (uint *)&UNK_0041ae58;
        lVar12 = 0x541;
        while (0 < lVar12) {
          lVar14 = lVar12 >> 1;
          if (puVar25[lVar14 * 3] < uVar21) {
            puVar25 = puVar25 + lVar14 * 3 + 3;
            lVar12 = (lVar12 - lVar14) + -1;
          }
          else {
            lVar12 = lVar14;
          }
        }
        if ((puVar25 != (uint *)&DAT_0041ed64) && (*puVar25 <= uVar21)) {
          if (*(short *)((long)puVar25 + 6) == 0) {
            if (uVar21 < 0x10000) {
              if (lVar10 == 0) {
                lVar10 = FUN_00205444(param_1);
              }
              *(short *)(lVar10 + (long)iVar7 * 2) = (short)puVar25[1];
              goto LAB_00271544;
            }
            iVar27 = 1;
LAB_0027168c:
            iVar16 = 2;
            iVar22 = iVar7 + -1;
          }
          else {
            if ((short)puVar25[2] == 0) {
              iVar27 = 2;
            }
            else {
              iVar27 = (*(short *)((long)puVar25 + 10) != 0) + 3;
            }
            if (0xffff < uVar21) goto LAB_0027168c;
            iVar16 = 1;
            iVar22 = iVar7;
          }
          iVar7 = iVar22 + iVar27 + -1;
          QString::replace(param_1,iVar22,iVar16,(QChar *)(puVar25 + 1),iVar27);
          lVar10 = 0;
        }
      }
LAB_00271544:
      uVar23 = (ulong)(iVar7 + 1);
    }
    iVar7 = (int)uVar26;
    uVar21 = iVar7 - 1;
    if (iVar7 <= (int)param_2) {
      uVar21 = param_2;
    }
    FUN_001ff7c4(param_1,3,6,uVar21);
    lVar10 = *(long *)param_1;
    puVar18 = (ushort *)(lVar10 + *(long *)(lVar10 + 0x10) + (long)*(int *)(lVar10 + 4) * 2);
    for (puVar15 = (ushort *)(lVar10 + *(long *)(lVar10 + 0x10) + (long)iVar7 * 2);
        puVar15 < puVar18; puVar15 = puVar15 + 1) {
      uVar6 = *puVar15;
      if ((uVar6 & 0xfc00) == 0xd800) {
        if (puVar15 < puVar18 + -1) {
          if (((((puVar15[1] & 0xfffffc00) != 0xdc00) ||
               ((uVar21 = (uint)puVar15[1] + (uint)uVar6 * 0x400,
                (uVar21 & 0xfffdffff) + 0xfc9e2402 < 2 || uVar21 + 0xfc9e528d < 8 ||
                ((uVar21 & 0xfffbffff) + 0xfc9d2402 < 2)))) ||
              ((uVar21 & 0xfff6ffff) + 0xfc9b2402 < 2)) ||
             ((((uVar21 + 0xfc982402 < 2 || ((uVar21 & 0xfffcffff) + 0xfc972402 < 2)) ||
               (uVar21 == 0x36ddc01)) ||
              ((uVar21 + 0xfc9223e0 < 0x60 || (uVar21 + 0xfc912402 < 0x20002))))))
          goto LAB_00271410;
          puVar15 = puVar15 + 1;
        }
        else {
LAB_002725c0:
          uVar21 = (uint)uVar6;
          if (((((uVar21 < 0xa1 || (uVar21 - 0x340 & 0xffff) < 2) || (uVar21 == 0x6dd)) ||
               (uVar21 == 0x70f || uVar21 == 0x1680)) ||
              (((uVar21 == 0x180e || (uVar21 - 0x2000 < 0x10)) ||
               ((uVar21 = (uint)uVar6, uVar21 - 0x2028 < 8 ||
                (((uVar21 - 0x205f & 0xffff) < 5 || (uVar21 - 0x206a < 6)))))))) ||
             ((uVar21 - 0x2ff0 < 0xc ||
              ((((uVar21 == 0x3000 || ((uVar21 + 0x2800 & 0xffff) < 0x2100)) ||
                (uVar21 - 0xfdd0 < 0x20)) || ((uVar21 == 0xfeff || (uVar6 - 0xfff9 < 7))))))))
          goto LAB_00271410;
        }
      }
      else if (0x7f < uVar6) goto LAB_002725c0;
    }
    lVar10 = FUN_00205444(param_1);
    uVar20 = 0x402001ecaefef;
    uVar23 = 0x17fdfffffe3ffff;
    uVar21 = 0;
    uVar19 = 0;
    uVar26 = 0x1c0000ff03807f;
    puVar18 = (ushort *)(lVar10 + (long)*(int *)(*(long *)param_1 + 4) * 2);
    for (puVar15 = (ushort *)(lVar10 + uVar11); puVar15 < puVar18; puVar15 = puVar15 + 1) {
      if ((int)uVar19 != 0 && uVar21 != 0) goto LAB_00271410;
      uVar8 = (uint)*puVar15;
      uVar9 = (uint)*puVar15;
      if ((uVar9 & 0xfffffc00) == 0xd800) {
        if ((puVar15 < puVar18 + -1) && (puVar24 = puVar15 + 1, (*puVar24 & 0xfffffc00) == 0xdc00))
        {
          puVar15 = puVar15 + 1;
          uVar8 = *puVar24 + 0xfca02400 + uVar9 * 0x400;
        }
LAB_0027226c:
        if ((uVar8 - 0xaa < 0x2d) && ((0x1fffffc10801U >> ((ulong)(uVar8 - 0xaa) & 0x3f) & 1) != 0))
        {
          uVar19 = 1;
        }
        else if (uVar8 - 0xd8 < 0x1f) {
          uVar19 = 1;
        }
        else if (uVar8 - 0xf8 < 0x129) {
          uVar19 = 1;
        }
        else if (uVar8 - 0x222 < 0x12) {
          uVar19 = 1;
        }
        else if (uVar8 - 0x250 < 0x5e) {
          uVar19 = 1;
        }
        else if ((uVar8 - 0x2b0 < 0x3f) &&
                ((0x401f00030003f9ffU >> ((ulong)(uVar8 - 0x2b0) & 0x3f) & 1) != 0)) {
          uVar19 = 1;
        }
        else if ((uVar8 - 0x37a < 0x28) &&
                ((0xfffff5d001U >> ((ulong)(uVar8 - 0x37a) & 0x3f) & 1) != 0)) {
          uVar19 = 1;
        }
        else if (uVar8 - 0x3a3 < 0x2c) {
          uVar19 = 1;
        }
        else if (uVar8 - 0x3d0 < 0x26) {
          uVar19 = 1;
        }
        else if (uVar8 - 0x400 < 0x83) {
          uVar19 = 1;
        }
        else if (uVar8 - 0x48a < 0x45) {
          uVar19 = 1;
        }
        else if ((uVar8 - 0x4d0 < 0x40) &&
                ((0xffff033fffffffffU >> ((ulong)(uVar8 - 0x4d0) & 0x3f) & 1) != 0)) {
          uVar19 = 1;
        }
        else if (uVar8 - 0x531 < 0x26) {
          uVar19 = 1;
        }
        else if ((uVar8 - 0x559 < 0x31) &&
                ((0x17fffffffff7fU >> ((ulong)(uVar8 - 0x559) & 0x3f) & 1) != 0)) {
          uVar19 = 1;
        }
        else if ((uVar8 - 0x903 < 0x3e) &&
                ((0x3c7ffffffffffffdU >> ((ulong)(uVar8 - 0x903) & 0x3f) & 1) != 0)) {
          uVar19 = 1;
        }
        else if ((uVar8 - 0x949 < 0x3b) &&
                ((0x60000fff9ff808fU >> ((ulong)(uVar8 - 0x949) & 0x3f) & 1) != 0)) {
          uVar19 = 1;
        }
        else if ((uVar8 - 0x985 < 0x3c) &&
                ((0xe1e2fefffffccffU >> ((ulong)(uVar8 - 0x985) & 0x3f) & 1) != 0)) {
          uVar19 = 1;
        }
        else if ((uVar8 - 0x9c7 < 0x34) &&
                ((0xfe7ff87600033U >> ((ulong)(uVar8 - 0x9c7) & 0x3f) & 1) != 0)) {
          uVar19 = 1;
        }
        else if ((uVar8 & 0xfffffdff) == 0x9d7) {
          uVar19 = 1;
        }
        else if ((uVar8 - 0xa05 < 0x3c) &&
                ((0xe1b00000000003fU >> ((ulong)(uVar8 - 0xa05) & 0x3f) & 1) != 0)) {
          uVar19 = 1;
        }
        else {
          uVar9 = uVar8 & 0xfffffeff;
          if (uVar9 - 0xa0f < 2) {
            uVar19 = 1;
          }
          else {
            uVar2 = uVar8 & 0xffffff7f;
            if (uVar2 - 0xa13 < 0x21) {
              uVar13 = ~(uint)(0x1bfbfffff >> ((ulong)(uVar2 - 0xa13) & 0x3f));
              uVar17 = uVar13 & 1;
              if ((uVar13 & 1) == 0) {
                uVar19 = 1;
                goto LAB_00272208;
              }
            }
            else {
              uVar17 = 1;
            }
            if ((uVar8 - 0xa59 < 0x39) &&
               ((0x1d7f0000e00002fU >> ((ulong)(uVar8 - 0xa59) & 0x3f) & 1) != 0)) {
              uVar19 = (ulong)uVar17;
            }
            else if (uVar2 - 0xa66 < 10) {
              uVar19 = (ulong)uVar17;
            }
            else if (uVar9 == 0xa83) {
              uVar19 = (ulong)uVar17;
            }
            else if ((uVar8 - 0xab5 < 0x2c) &&
                    ((0x80008d00f1fU >> ((ulong)(uVar8 - 0xab5) & 0x3f) & 1) != 0)) {
              uVar19 = (ulong)uVar17;
            }
            else if ((uVar8 - 0xb02 < 0x3f) &&
                    ((0x58f37f7ffffe07fbU >> ((ulong)(uVar8 - 0xb02) & 0x3f) & 1) != 0)) {
              uVar19 = (ulong)uVar17;
            }
            else if ((uVar8 - 0xb47 < 0x2a) &&
                    ((0x3ff87610033U >> ((ulong)(uVar8 - 0xb47) & 0x3f) & 1) != 0)) {
              uVar19 = (ulong)uVar17;
            }
            else if ((uVar8 - 0xb85 < 0x3e) &&
                    ((0x361dfe38c6b1ee3fU >> ((ulong)(uVar8 - 0xb85) & 0x3f) & 1) != 0)) {
              uVar19 = (ulong)uVar17;
            }
            else if ((uVar8 - 0xbc6 < 0x3e) &&
                    ((0x38001ffe00000077U >> ((ulong)(uVar8 - 0xbc6) & 0x3f) & 1) != 0)) {
              uVar19 = (ulong)uVar17;
            }
            else {
              uVar13 = ~(uint)(0x1f7fefffffeeff >> ((ulong)(uVar2 - 0xc05) & 0x3f)) & 1;
              if (0x34 < uVar2 - 0xc05) {
                uVar13 = uVar17;
              }
              uVar19 = (ulong)uVar13;
              if (uVar13 == 0) {
                uVar19 = (ulong)uVar17;
              }
              else {
                uVar17 = (uint)(uVar8 - 0xc41 < 4 || uVar2 - 0xc60 < 2);
                if (uVar17 == 0) {
                  if ((((((9 < uVar2 - 0xc66) && (1 < uVar9 - 0xc82)) &&
                        ((0x20 < uVar8 - 0xcbe ||
                         ((0x101803601U >> ((ulong)(uVar8 - 0xcbe) & 0x3f) & 1) == 0)))) &&
                       (4 < (uVar8 & 0xfffffdff) - 0xcc0)) &&
                      ((((((0x3e < uVar8 - 0xd02 ||
                           ((0x70ffff7fffff77fbU >> ((ulong)(uVar8 - 0xd02) & 0x3f) & 1) == 0)) &&
                          (((0x29 < uVar8 - 0xd46 ||
                            ((0x3ff0c020077U >> ((ulong)(uVar8 - 0xd46) & 0x3f) & 1) == 0)) &&
                           ((0x38 < uVar8 - 0xd85 ||
                            ((uVar23 >> ((ulong)(uVar8 - 0xd85) & 0x3f) & 1) == 0)))))) &&
                         (((0x34 < uVar8 - 0xdc0 ||
                           ((uVar26 >> ((ulong)(uVar8 - 0xdc0) & 0x3f) & 1) == 0)) &&
                          ((((0x2f < uVar8 - 0xe01 && (1 < uVar2 - 0xe32)) && (6 < uVar8 - 0xe40))
                           && (((0x3e < uVar8 - 0xe4f ||
                                ((0x4b2c000000001fffU >> ((ulong)(uVar8 - 0xe4f) & 0x3f) & 1) == 0))
                               && ((0x32 < uVar8 - 0xe94 ||
                                   ((uVar20 >> ((ulong)(uVar8 - 0xe94) & 0x3f) & 1) == 0))))))))))
                        && ((((9 < uVar8 - 0xed0 && (1 < uVar8 - 0xedc)) &&
                             ((0x38 < uVar8 - 0xf00 ||
                              ((0x15ffffffcffffffU >> ((ulong)(uVar8 - 0xf00) & 0x3f) & 1) == 0))))
                            && ((((9 < uVar8 - 0xf3e &&
                                  ((((0x3c < uVar8 - 0xf49 ||
                                     ((0x10400003ffffffffU >> ((ulong)(uVar8 - 0xf49) & 0x3f) & 1)
                                      == 0)) && (3 < uVar8 - 0xf88)) &&
                                   ((0x11 < uVar8 - 0xfbe ||
                                    ((0x27effUL >> ((ulong)(uVar8 - 0xfbe) & 0x3f) & 1) == 0))))))
                                 && ((0x38 < uVar8 - 0x1000 ||
                                     ((0x10216fbffffffffU >> ((ulong)(uVar8 - 0x1000) & 0x3f) & 1)
                                      == 0)))) &&
                                ((((0x17 < uVar8 - 0x1040 && (0x25 < uVar8 - 0x10a0)) &&
                                  ((0x28 < uVar8 - 0x10d0 &&
                                   (((uVar8 != 0x10fb && (0x59 < uVar8 - 0x1100)) &&
                                    (0x43 < uVar8 - 0x115f)))))) &&
                                 (((0x51 < uVar8 - 0x11a8 && (6 < uVar8 - 0x1200)) &&
                                  (0x3e < uVar8 - 0x1208)))))))))) &&
                       ((((0x3e < uVar8 - 0x1248 ||
                          ((0x7fffffffff3d003dU >> ((ulong)(uVar8 - 0x1248) & 0x3f) & 1) == 0)) &&
                         ((6 < uVar2 - 0x1250 &&
                          (((0x3d < uVar8 - 0x1288 ||
                            ((0x3d7f3d7fffffff3dU >> ((ulong)(uVar8 - 0x1288) & 0x3f) & 1) == 0)) &&
                           (6 < uVar8 - 0x12c8)))))) &&
                        ((0x3d < uVar8 - 0x12d8 ||
                         ((0x3d7fffffff7fffffU >> ((ulong)(uVar8 - 0x12d8) & 0x3f) & 1) == 0))))))))
                     && ((((6 < uVar8 - 0x1318 &&
                           (((0x26 < uVar8 - 0x1320 && (0x12 < uVar8 - 0x1348)) &&
                            ((0x1b < uVar8 - 0x1361 &&
                             (((((0x54 < uVar8 - 0x13a0 && (0x275 < uVar8 - 0x1401)) &&
                                (0x19 < uVar8 - 0x1681)) && (0x50 < uVar8 - 0x16a0)) &&
                              ((0x36 < uVar8 - 0x1700 ||
                               ((0x63ffff0003dfffU >> ((ulong)(uVar8 - 0x1700) & 0x3f) & 1) == 0))))
                             )))))) &&
                          ((0x30 < uVar8 - 0x1740 ||
                           ((0x1dfff0003ffffU >> ((ulong)(uVar8 - 0x1740) & 0x3f) & 1) == 0)))) &&
                         ((((0x36 < uVar8 - 0x1780 &&
                            ((0x2b < uVar8 - 0x17be ||
                             ((0xffc5fc006ffU >> ((ulong)(uVar8 - 0x17be) & 0x3f) & 1) == 0)))) &&
                           ((9 < uVar8 - 0x1810 &&
                            (((0x57 < uVar8 - 0x1820 && (0x28 < uVar8 - 0x1880)) &&
                             (0x9b < uVar8 - 0x1e00)))))) &&
                          (((0x59 < uVar8 - 0x1ea0 && (0x15 < uVar8 - 0x1f00)) &&
                           ((((0x3f < uVar8 - 0x1f18 ||
                              ((0xff3f3fffffffff3fU >> ((ulong)(uVar8 - 0x1f18) & 0x3f) & 1) == 0))
                             && (((0x24 < uVar8 - 0x1f59 ||
                                  ((0x1fffffffd5U >> ((ulong)(uVar8 - 0x1f59) & 0x3f) & 1) == 0)) &&
                                 (0x34 < uVar8 - 0x1f80)))) &&
                            ((6 < (uVar8 & 0xffffffbf) - 0x1fb6 &&
                             ((0x36 < uVar8 - 0x1fbe ||
                              ((0x707ffc3f3c7f71U >> ((ulong)(uVar8 - 0x1fbe) & 0x3f) & 1) == 0)))))
                            ))))))))) {
                    uVar9 = (uint)(uVar8 == 0x200e);
                    if (uVar8 == 0x2071) {
                      uVar9 = 1;
                    }
                    if (uVar9 == 0) {
                      uVar9 = ~(uint)(0x38feef540f8bff21 >> ((ulong)(uVar8 - 0x2102) & 0x3f)) & 1;
                      if (0x3d < uVar8 - 0x2102) {
                        uVar9 = uVar13;
                      }
                      uVar9 = (uint)(uVar8 == 0x207f) | uVar9 ^ 1;
                      if (uVar9 == 0) {
                        if ((((((4 < uVar8 - 0x2145) && (0x23 < uVar8 - 0x2160)) &&
                              (0x44 < uVar8 - 0x2336)) &&
                             ((uVar8 != 0x2395 && (0x4d < uVar8 - 0x249c)))) &&
                            (((0x37 < uVar8 - 0x3005 ||
                              ((0xf9f01ff0000007U >> ((ulong)(uVar8 - 0x3005) & 0x3f) & 1) == 0)) &&
                             ((0x55 < uVar8 - 0x3041 && (2 < uVar8 - 0x309d)))))) &&
                           (0x59 < uVar8 - 0x30a1)) {
                          uVar9 = (uint)(uVar8 - 0x30fc < 4 || uVar8 - 0x3105 < 0x28);
                          if (uVar9 == 0) {
                            if ((((0x5d < uVar8 - 0x3131) && (0x27 < uVar8 - 0x3190)) &&
                                (0x2c < uVar8 - 0x31f0)) && (0x23 < uVar8 - 0x3220)) {
                              uVar9 = (uint)(uVar8 - 0x3260 < 0x1c || uVar8 - 0x327f < 0x32);
                              if (uVar9 == 0) {
                                if (((0xb < uVar8 - 0x32c0) && (0x2e < uVar8 - 0x32d0)) &&
                                   ((0x76 < uVar8 - 0x3300 && (0x62 < uVar8 - 0x337b)))) {
                                  uVar9 = (uint)(uVar8 - 0x33e0 < 0x1f || uVar8 - 0x3400 < 0x19b6);
                                  if (uVar9 == 0) {
                                    if ((((0x51a5 < uVar8 - 0x4e00) && (0x48c < uVar8 - 0xa000)) &&
                                        ((0x2ba3 < uVar8 - 0xac00 &&
                                         (((0x222d < uVar8 - 0xd800 && (0x3a < uVar8 - 0xfa30)) &&
                                          (6 < uVar8 - 0xfb00)))))) &&
                                       ((((4 < uVar8 - 0xfb13 && (0x19 < uVar8 - 0xff21)) &&
                                         (0x19 < uVar8 - 0xff41)) &&
                                        ((0x58 < uVar8 - 0xff66 &&
                                         ((0x1a < uVar8 - 0xffc2 ||
                                          ((0x73f3f3fUL >> ((ulong)(uVar8 - 0xffc2) & 0x3f) & 1) ==
                                           0)))))))) {
                                      uVar9 = (uint)(uVar8 - 0x10300 < 0x1f || uVar8 - 0x10320 < 4);
                                      if (uVar9 == 0) {
                                        if (((((0x1a < uVar8 - 0x10330) && (0x25 < uVar8 - 0x10400))
                                             && (0x25 < uVar8 - 0x10428)) &&
                                            ((0xf5 < uVar8 - 0x1d000 && (0x26 < uVar8 - 0x1d100))))
                                           && (((((0x3c < uVar8 - 0x1d12a &&
                                                  ((0x3f < uVar8 - 0x1d16a ||
                                                   ((0xfffffffc060001ffU >>
                                                     ((ulong)(uVar8 - 0x1d16a) & 0x3f) & 1) == 0))))
                                                 && (0x2f < uVar8 - 0x1d1ae)) &&
                                                (((0x54 < uVar8 - 0x1d400 &&
                                                  (0x46 < uVar8 - 0x1d456)) &&
                                                 ((0x25 < uVar8 - 0x1d49e ||
                                                  ((0x37afff7993U >>
                                                    ((ulong)(uVar8 - 0x1d49e) & 0x3f) & 1) == 0)))))
                                                ) && (((0x40 < uVar8 - 0x1d4c5 &&
                                                       (((((0x3f < uVar8 - 0x1d507 ||
                                                           ((0xbef7ffffffbfbfcfU >>
                                                             ((ulong)(uVar8 - 0x1d507) & 0x3f) & 1)
                                                            == 0)) && (6 < uVar8 - 0x1d54a)) &&
                                                         ((0x151 < uVar8 - 0x1d552 &&
                                                          (0x121 < uVar8 - 0x1d6a8)))) &&
                                                        ((0xa6d6 < uVar8 - 0x20000 &&
                                                         ((0x21d < uVar8 - 0x2f800 &&
                                                          (0xfffd < uVar8 - 0xf0000)))))))) &&
                                                      (0xfffd < uVar8 - 0x100000))))))
                                        goto LAB_002721d0;
                                      }
                                      else {
                                        uVar19 = (ulong)uVar9;
                                      }
                                    }
                                  }
                                  else {
                                    uVar19 = (ulong)uVar9;
                                  }
                                }
                              }
                              else {
                                uVar19 = (ulong)uVar9;
                              }
                            }
                          }
                          else {
                            uVar19 = (ulong)uVar9;
                          }
                        }
                      }
                      else {
                        uVar19 = (ulong)uVar9;
                      }
                    }
                    else {
                      uVar19 = (ulong)uVar9;
                    }
                  }
                }
                else {
                  uVar19 = (ulong)uVar17;
                }
              }
            }
          }
        }
      }
      else {
        if (0xa9 < uVar9) goto LAB_0027226c;
        if (((uVar9 & 0xffffffdf) - 0x41 & 0xffff) < 0x1a) {
          uVar19 = 1;
          goto LAB_00272208;
        }
LAB_002721d0:
        bVar4 = FUN_00271040();
        uVar21 = (uint)bVar4;
        uVar19 = extraout_x11 & 0xffffffff;
        if (bVar4 == 0) {
          uVar21 = extraout_w12;
        }
        puVar15 = extraout_x9;
        puVar18 = extraout_x10;
        lVar10 = extraout_x13;
        uVar23 = extraout_x14;
        uVar26 = extraout_x15;
        uVar20 = extraout_x18;
      }
LAB_00272208:
    }
    if ((uVar21 != 0) &&
       ((((int)uVar19 != 0 ||
         (cVar5 = FUN_00271040(*(undefined2 *)(lVar10 + uVar11)), cVar5 == '\0')) ||
        (cVar5 = FUN_00271040(*(undefined2 *)(extraout_x10_00 + -2)), cVar5 == '\0')))) {
LAB_00271410:
      QString::resize(param_1,param_2);
      return 0;
    }
  }
  return 1;
}

