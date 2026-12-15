// 功能：功能未能确认；检查 uVar10 与掩码 0x2800 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00152800
// address: 0x152800
// body: available
// range: 0x152800-0x1537f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00152800(long param_1,byte *param_2)

{
  bool bVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  undefined2 uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  long lVar19;
  int *piVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  ulong extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  int *piVar24;
  ulong extraout_x8_03;
  ulong extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  uint *puVar25;
  uint *extraout_x8_07;
  undefined8 extraout_x8_08;
  uint extraout_w9;
  long extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 extraout_x9_01;
  long extraout_x9_02;
  ulong extraout_x9_03;
  int extraout_w10;
  long lVar26;
  long extraout_x10;
  long extraout_x10_00;
  undefined8 extraout_x10_01;
  uint uVar27;
  long lVar28;
  long *plVar29;
  long *extraout_x11;
  long extraout_x11_00;
  ulong extraout_x11_01;
  long extraout_x12;
  long extraout_x12_00;
  ulong extraout_x12_01;
  ulong extraout_x12_02;
  long extraout_x13;
  long extraout_x13_00;
  ulong uVar30;
  ulong extraout_x13_01;
  ulong extraout_x14;
  long *plVar31;
  undefined8 *puVar32;
  char *pcVar33;
  long lVar34;
  undefined1 uVar35;
  int *piVar36;
  long lVar37;
  undefined8 *puVar38;
  undefined8 uVar39;
  int local_6c;
  int local_60;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  double local_30;
  undefined1 *local_28;
  undefined8 uStack_20;
  undefined8 *local_8;
  
  puVar32 = *(undefined8 **)(param_1 + 0x28);
  bVar5 = *param_2;
  plVar31 = (long *)*puVar32;
  if (bVar5 < 0x3a) {
    if (0x33 < bVar5) goto LAB_001536d8;
    if (bVar5 == 0x2d) {
LAB_00153690:
      pcVar33 = *(char **)(param_2 + 0x18);
      if (*pcVar33 != ';') {
LAB_001536d8:
        if (*(char *)(*plVar31 + 0x61) != '\0') goto LAB_00152854;
        iVar13 = FUN_0011520c(*(undefined8 *)(param_2 + 0x10));
        if (*param_2 == 0x30) {
          lVar19 = *(long *)(param_2 + 0x20);
          iVar14 = FUN_0011520c(*(undefined8 *)(lVar19 + 8));
          if (iVar13 == iVar14) {
            uVar17 = *(undefined8 *)(lVar19 + 0x28);
            goto LAB_00153714;
          }
        }
        else {
          uVar17 = *(undefined8 *)(param_2 + 0x18);
LAB_00153714:
          iVar14 = FUN_0011520c(uVar17);
          if (iVar14 == iVar13) goto LAB_00152854;
        }
        FUN_001454c0(plVar31,"row value misused");
        goto LAB_00152854;
      }
      iVar13 = FUN_00152800(param_1,pcVar33);
      if (iVar13 != 2) {
        if (*pcVar33 == -0x65) {
          param_2[0x36] = *param_2;
          *param_2 = 0xa3;
          return false;
        }
        goto LAB_001536d8;
      }
    }
    else {
      if (bVar5 < 0x2e) {
        bVar3 = bVar5 == 0x14;
      }
      else {
        if (bVar5 == 0x30) goto LAB_001536d8;
        bVar3 = bVar5 == 0x31;
      }
LAB_00152850:
      if ((bVar3) && ((*(uint *)(param_2 + 4) >> 0xb & 1) != 0)) {
        iVar13 = *(int *)(puVar32 + 4);
        FUN_00145970(plVar31,*(undefined2 *)(puVar32 + 5),"subqueries",0x26);
        FUN_0011ddac(param_1,*(undefined8 *)(param_2 + 0x20));
        if (*(int *)(puVar32 + 4) != iVar13) {
          *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x20;
          *(ushort *)(puVar32 + 5) = *(ushort *)(puVar32 + 5) | 0x40;
        }
      }
LAB_00152854:
      if (((int)plVar31[6] == 0) && (*(char *)(*plVar31 + 0x61) == '\0')) {
        return false;
      }
    }
LAB_00152eb4:
    uVar35 = 2;
  }
  else {
    if (bVar5 == 0x82) {
      lVar19 = *(long *)(param_2 + 0x10);
      FUN_00145970(plVar31,*(undefined2 *)(puVar32 + 5),"the \".\" operator",0x20);
      pcVar33 = *(char **)(param_2 + 0x18);
      if (*pcVar33 == ';') {
        lVar37 = 0;
      }
      else {
        lVar37 = *(long *)(lVar19 + 8);
        lVar19 = *(long *)(pcVar33 + 0x10);
        pcVar33 = *(char **)(pcVar33 + 0x18);
      }
      uVar17 = *(undefined8 *)(pcVar33 + 8);
      lVar34 = *(long *)(lVar19 + 8);
      if (1 < *(byte *)((long)plVar31 + 0x10c)) {
        FUN_0011e8dc(plVar31[0x32],param_2);
      }
      if (1 < *(byte *)((long)plVar31 + 0x10c)) {
        FUN_0011e8dc(plVar31[0x32],param_2 + 0x40,lVar19);
      }
LAB_0015290c:
      lVar19 = *plVar31;
      param_2[0x40] = 0;
      param_2[0x41] = 0;
      param_2[0x42] = 0;
      param_2[0x43] = 0;
      param_2[0x44] = 0;
      param_2[0x45] = 0;
      param_2[0x46] = 0;
      param_2[0x47] = 0;
      param_2[0x2c] = 0xff;
      param_2[0x2d] = 0xff;
      param_2[0x2e] = 0xff;
      param_2[0x2f] = 0xff;
      if (lVar37 == 0) {
LAB_00152944:
        local_48 = 0;
      }
      else if ((*(ushort *)(puVar32 + 5) & 6) == 0) {
        lVar21 = 0;
        uVar23 = (ulong)*(uint *)(lVar19 + 0x28);
        do {
          if ((int)uVar23 <= (int)lVar21) goto LAB_00152944;
          iVar13 = FUN_00112fe0(*(undefined8 *)(*(long *)(lVar19 + 0x20) + lVar21 * 0x20),lVar37);
          lVar21 = lVar21 + 1;
          uVar23 = extraout_x8;
        } while (iVar13 != 0);
        local_48 = *(long *)(extraout_x9 + 0x18);
      }
      else {
        lVar37 = 0;
        local_48 = 0;
      }
      piVar36 = (int *)0x0;
      iVar13 = 0;
      local_6c = 0;
      bVar5 = 0x9e;
      puVar38 = puVar32;
      do {
        piVar15 = (int *)puVar38[1];
        if (piVar15 == (int *)0x0) {
          iVar14 = 0;
        }
        else {
          piVar20 = piVar15 + 2;
          iVar14 = 0;
          for (local_60 = 0; local_60 < *piVar15; local_60 = local_60 + 1) {
            plVar16 = *(long **)(piVar20 + 8);
            puVar18 = *(undefined8 **)(piVar20 + 10);
            if ((puVar18 == (undefined8 *)0x0) || ((*(uint *)((long)puVar18 + 0xc) >> 0xb & 1) == 0)
               ) {
              if (lVar37 != 0) {
LAB_00152b94:
                if (plVar16[0xe] != local_48) goto LAB_00152b38;
              }
              if (lVar34 != 0) {
LAB_00152ba8:
                lVar21 = *(long *)(piVar20 + 6);
                if (lVar21 == 0) {
                  lVar22 = *plVar16;
                }
                else {
                  lVar22 = lVar21;
                }
                iVar8 = FUN_00112fe0(lVar22,lVar34);
                if (iVar8 != 0) goto LAB_00152b38;
                if ((1 < *(byte *)((long)plVar31 + 0x10c)) && (lVar21 != 0)) {
                  FUN_0011e8dc(plVar31[0x32],0,param_2 + 0x40);
                }
              }
              uVar23 = (ulong)(iVar13 + 1);
              if (iVar13 == 0) {
                piVar36 = piVar20;
              }
              lVar22 = (long)*(short *)((long)plVar16 + 0x46);
              lVar26 = plVar16[1];
              lVar21 = 0;
              while( true ) {
                iVar13 = (int)uVar23;
                if ((int)lVar22 <= (int)lVar21) break;
                iVar9 = FUN_00112fe0(*(undefined8 *)(lVar26 + lVar21 * 0x20),uVar17);
                iVar13 = (int)extraout_x8_03;
                iVar8 = (int)extraout_x9_00;
                uVar23 = extraout_x8_03;
                lVar22 = extraout_x12;
                lVar26 = extraout_x13;
                if (iVar9 == 0) {
                  if (iVar14 != 1) {
LAB_00152c5c:
                    iVar14 = iVar14 + 1;
                    if (*(short *)((long)plVar16 + 0x44) == iVar8) {
                      iVar8 = -1;
                    }
                    *(short *)(param_2 + 0x30) = (short)iVar8;
                    piVar36 = piVar20;
                    break;
                  }
                  if ((*(byte *)(piVar20 + 0xf) >> 2 & 1) == 0) {
                    plVar29 = *(long **)(piVar20 + 0x14);
                    if (plVar29 == (long *)0x0) goto LAB_00152c5c;
                    uVar30 = (ulong)*(uint *)(plVar29 + 1);
                    lVar28 = 0;
                    uVar39 = extraout_x9_00;
                    do {
                      iVar13 = (int)uVar23;
                      iVar8 = (int)uVar39;
                      if ((int)uVar30 <= (int)lVar28) goto LAB_00152c5c;
                      iVar13 = FUN_00112fe0(*(undefined8 *)(*plVar29 + lVar28 * 0x10),uVar17);
                      lVar28 = extraout_x10 + 1;
                      uVar23 = extraout_x8_04;
                      uVar39 = extraout_x9_01;
                      plVar29 = extraout_x11;
                      lVar22 = extraout_x12_00;
                      lVar26 = extraout_x13_00;
                      uVar30 = extraout_x14;
                    } while (iVar13 != 0);
                  }
                }
                lVar21 = lVar21 + 1;
              }
            }
            else {
              piVar24 = (int *)*puVar18;
              bVar3 = false;
              for (lVar21 = 0; (int)lVar21 < *piVar24; lVar21 = lVar21 + 1) {
                iVar8 = FUN_0011c6b0(*(undefined8 *)(piVar24 + lVar21 * 8 + 6),uVar17,lVar34,lVar37)
                ;
                if (iVar8 != 0) {
                  iVar14 = iVar14 + 1;
                  *(short *)(param_2 + 0x30) = (short)lVar21;
                  bVar3 = true;
                  iVar13 = 2;
                  piVar36 = piVar20;
                }
              }
              if (lVar34 == 0) {
                bVar3 = true;
              }
              if (!bVar3) {
                if (lVar37 != 0) goto LAB_00152b94;
                goto LAB_00152ba8;
              }
LAB_00152b38:
            }
            piVar20 = piVar20 + 0x1c;
          }
          if (piVar36 != (int *)0x0) {
            lVar21 = *(long *)(piVar36 + 8);
            *(int *)(param_2 + 0x2c) = piVar36[0x10];
            *(long *)(param_2 + 0x40) = lVar21;
            if ((*(byte *)(piVar36 + 0xf) >> 3 & 1) != 0) {
              *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x100000;
            }
            local_48 = *(long *)(lVar21 + 0x70);
          }
        }
        if ((lVar37 == 0 && lVar34 != 0) && (iVar13 == 0)) {
          lVar21 = 0;
          if (plVar31[0x15] != 0) {
            uVar10 = (uint)*(byte *)(plVar31 + 0x18);
            if (*(byte *)(plVar31 + 0x18) == 0x75) {
LAB_00152cd4:
              iVar8 = FUN_00112fe0("old",lVar34);
              if (iVar8 == 0) {
                param_2[0x2c] = 0;
                param_2[0x2d] = 0;
                param_2[0x2e] = 0;
                param_2[0x2f] = 0;
                lVar21 = extraout_x8_05;
              }
              else {
LAB_00152cf0:
                lVar21 = 0;
              }
            }
            else {
              iVar8 = FUN_00112fe0(&DAT_001b28dd,lVar34);
              if (iVar8 != 0) {
                if (uVar10 != 0x74) goto LAB_00152cd4;
                goto LAB_00152cf0;
              }
              param_2[0x2c] = 1;
              param_2[0x2d] = 0;
              param_2[0x2e] = 0;
              param_2[0x2f] = 0;
              lVar21 = extraout_x8_00;
            }
          }
          if (((*(ushort *)(puVar38 + 5) >> 9 & 1) != 0) && (lVar22 = puVar38[2], lVar22 != 0)) {
            iVar8 = FUN_00112fe0("excluded",lVar34);
            lVar21 = extraout_x8_01;
            if (iVar8 == 0) {
              lVar21 = *(long *)(*(long *)(lVar22 + 0x28) + 0x28);
              param_2[0x2c] = 2;
              param_2[0x2d] = 0;
              param_2[0x2e] = 0;
              param_2[0x2f] = 0;
            }
          }
          if (lVar21 != 0) {
            lVar26 = (long)*(short *)(lVar21 + 0x46);
            lVar22 = 0;
            lVar28 = *(long *)(lVar21 + 8);
            local_48 = *(long *)(lVar21 + 0x70);
            do {
              uVar10 = (uint)lVar22;
              if ((int)lVar26 <= (int)uVar10) {
                iVar13 = FUN_0011e6f4(uVar17);
                if (iVar13 == 0) goto LAB_00152d48;
                iVar13 = 1;
                if (((*(uint *)(extraout_x8_02 + 0x40) >> 6 & 1) != 0) || (extraout_w10 < 0))
                goto LAB_00152d4c;
                uVar10 = 0xffffffff;
                lVar21 = extraout_x8_02;
                goto LAB_00152d1c;
              }
              iVar13 = FUN_00112fe0(*(undefined8 *)(lVar28 + lVar22 * 0x20),uVar17);
              lVar22 = extraout_x9_02 + 1;
              lVar26 = extraout_x10_00;
              lVar28 = extraout_x11_00;
            } while (iVar13 != 0);
            if ((int)*(short *)(extraout_x8_06 + 0x44) == uVar10) {
              uVar10 = 0xffffffff;
            }
            lVar21 = extraout_x8_06;
LAB_00152d1c:
            iVar14 = iVar14 + 1;
            if (*(int *)(param_2 + 0x2c) == 2) {
              if (*(byte *)((long)plVar31 + 0x10c) < 2) {
                *(uint *)(param_2 + 0x2c) = *(int *)(puVar38[2] + 0x30) + uVar10;
                *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x400000;
                bVar5 = 0xa4;
              }
              else {
                *(short *)(param_2 + 0x30) = (short)uVar10;
                bVar5 = 0x9e;
                *(long *)(param_2 + 0x40) = lVar21;
              }
            }
            else {
              if ((int)uVar10 < 0) {
                param_2[1] = 0x44;
              }
              else if (*(int *)(param_2 + 0x2c) == 0) {
                uVar27 = 1 << (ulong)(uVar10 & 0x1f);
                if (0x1f < (int)uVar10) {
                  uVar27 = 0xffffffff;
                }
                *(uint *)(plVar31 + 0x17) = *(uint *)(plVar31 + 0x17) | uVar27;
              }
              else {
                uVar27 = 1 << (ulong)(uVar10 & 0x1f);
                if (0x1f < (int)uVar10) {
                  uVar27 = 0xffffffff;
                }
                *(uint *)((long)plVar31 + 0xbc) = *(uint *)((long)plVar31 + 0xbc) | uVar27;
              }
              *(short *)(param_2 + 0x30) = (short)uVar10;
              bVar5 = 0x4d;
              *(long *)(param_2 + 0x40) = lVar21;
            }
LAB_00152d48:
            iVar13 = 1;
          }
        }
LAB_00152d4c:
        uVar7 = *(ushort *)(puVar38 + 5);
        uVar10 = (uint)uVar7;
        if (iVar14 == 0 && iVar13 == 1) {
          uVar10 = (uint)uVar7;
          if ((piVar36 == (int *)0x0) || ((uVar7 >> 5 & 1) != 0)) {
LAB_00152e64:
            iVar14 = 0;
          }
          else {
            iVar8 = FUN_0011e6f4(uVar17);
            iVar14 = 0;
            uVar10 = extraout_w9;
            if (iVar8 != 0) {
              if ((*(uint *)(*(long *)(piVar36 + 8) + 0x40) >> 6 & 1) != 0) goto LAB_00152e64;
              iVar14 = 1;
              param_2[0x30] = 0xff;
              param_2[0x31] = 0xff;
              param_2[1] = 0x44;
            }
          }
        }
        bVar3 = lVar34 == 0;
        uVar23 = (ulong)bVar3;
        uVar27 = (uint)bVar3;
        if (((uVar10 >> 7 & 1) == 0) || (iVar14 != 0 || !bVar3)) {
          uVar10 = (uint)bVar3;
          if (iVar14 != 0) goto LAB_00152fa4;
        }
        else {
          puVar25 = (uint *)puVar38[2];
          uVar30 = (ulong)*puVar25;
          for (lVar21 = 0; uVar10 = (uint)uVar23, (int)lVar21 < (int)uVar30; lVar21 = lVar21 + 1) {
            if (*(long *)(puVar25 + lVar21 * 8 + 4) != 0) {
              iVar14 = FUN_00112fe0(*(long *)(puVar25 + lVar21 * 8 + 4),uVar17);
              puVar25 = extraout_x8_07;
              uVar23 = extraout_x11_01;
              uVar30 = extraout_x13_01;
              if (iVar14 == 0) {
                if (((extraout_x9_03 & 1) == 0) &&
                   ((*(uint *)(*(long *)((long)extraout_x8_07 +
                                        (-(extraout_x12_01 >> 0x1f & 1) & 0xffffffe000000000 |
                                        (extraout_x12_01 & 0xffffffff) << 5) + 8) + 4) >> 1 & 1) !=
                    0)) {
                  FUN_001454c0(plVar31,"misuse of aliased aggregate %s",extraout_x10_01);
                  goto LAB_00152eb4;
                }
                iVar13 = FUN_0011520c();
                if (iVar13 != 1) {
                  FUN_001454c0(plVar31,"row value misused");
                  goto LAB_00152eb4;
                }
                FUN_0012e470(plVar31,extraout_x8_08,extraout_x12_02 & 0xffffffff,param_2,"",local_6c
                            );
                if (1 < *(byte *)((long)plVar31 + 0x10c)) {
                  FUN_0011e8dc(plVar31[0x32],0,param_2);
                }
                goto LAB_00152f34;
              }
            }
          }
        }
        uVar27 = uVar10;
        puVar38 = (undefined8 *)puVar38[3];
        local_6c = local_6c + 1;
      } while (puVar38 != (undefined8 *)0x0);
      iVar14 = 0;
LAB_00152fa4:
      if (iVar14 == 0 && uVar27 != 0) {
        if ((*(uint *)(param_2 + 4) >> 6 & 1) == 0) {
          iVar13 = FUN_00115290(param_2);
          if (iVar13 == 0) {
            pcVar33 = "no such column";
            goto LAB_00152fe0;
          }
        }
        else {
          *param_2 = 0x6a;
          param_2[0x40] = 0;
          param_2[0x41] = 0;
          param_2[0x42] = 0;
          param_2[0x43] = 0;
          param_2[0x44] = 0;
          param_2[0x45] = 0;
          param_2[0x46] = 0;
          param_2[0x47] = 0;
        }
      }
      else {
        if (iVar14 != 1) {
          pcVar33 = "no such column";
          if (iVar14 != 0) {
            pcVar33 = "ambiguous column name";
          }
LAB_00152fe0:
          if (lVar37 == 0) {
            if (lVar34 == 0) {
              FUN_001454c0(plVar31,"%s: %s",pcVar33,uVar17);
            }
            else {
              FUN_001454c0(plVar31,"%s: %s.%s",pcVar33,lVar34,uVar17);
            }
          }
          else {
            FUN_001454c0(plVar31,"%s: %s.%s.%s",pcVar33,lVar37,lVar34,uVar17);
          }
          *(undefined1 *)((long)plVar31 + 0x1d) = 1;
          *(int *)((long)puVar32 + 0x24) = *(int *)((long)puVar32 + 0x24) + 1;
        }
        if ((-1 < *(short *)(param_2 + 0x30)) && (piVar36 != (int *)0x0)) {
          uVar10 = (uint)*(short *)(param_2 + 0x30);
          if (0x3f < (int)uVar10) {
            uVar10 = 0x3f;
          }
          *(ulong *)(piVar36 + 0x16) = *(ulong *)(piVar36 + 0x16) | 1L << ((ulong)uVar10 & 0x3f);
        }
        FUN_0012d1c4(lVar19,*(undefined8 *)(param_2 + 0x10));
        param_2[0x10] = 0;
        param_2[0x11] = 0;
        param_2[0x12] = 0;
        param_2[0x13] = 0;
        param_2[0x14] = 0;
        param_2[0x15] = 0;
        param_2[0x16] = 0;
        param_2[0x17] = 0;
        FUN_0012d1c4(lVar19,*(undefined8 *)(param_2 + 0x18));
        param_2[0x18] = 0;
        param_2[0x19] = 0;
        param_2[0x1a] = 0;
        param_2[0x1b] = 0;
        param_2[0x1c] = 0;
        param_2[0x1d] = 0;
        param_2[0x1e] = 0;
        param_2[0x1f] = 0;
        *param_2 = bVar5;
        *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x800000;
        if (iVar14 != 1) goto LAB_00152eb4;
LAB_00152f34:
        if ((((*(uint *)(param_2 + 4) >> 0x16 & 1) == 0) && (*(long *)(*plVar31 + 0x198) != 0)) &&
           (iVar13 = FUN_0011ecc4(*plVar31,local_48), -1 < iVar13)) {
          if (*param_2 == 0x4d) {
            puVar18 = (undefined8 *)plVar31[0x15];
          }
          else {
            piVar36 = (int *)puVar38[1];
            lVar19 = 0;
            do {
              iVar14 = (int)lVar19;
              if (*piVar36 <= iVar14) goto LAB_00152f7c;
              lVar19 = lVar19 + 1;
            } while (*(int *)(param_2 + 0x2c) != piVar36[lVar19 * 0x1c + -10]);
            puVar18 = *(undefined8 **)(piVar36 + (long)iVar14 * 0x1c + 10);
          }
          if (puVar18 != (undefined8 *)0x0) {
            sVar2 = *(short *)(param_2 + 0x30);
            if ((sVar2 < 0) && (sVar2 = *(short *)((long)puVar18 + 0x44), sVar2 < 0)) {
              pcVar33 = "ROWID";
            }
            else {
              pcVar33 = *(char **)(puVar18[1] +
                                  (-((ulong)(long)sVar2 >> 0x1f & 1) & 0xffffffe000000000 |
                                  ((long)sVar2 & 0xffffffffU) << 5));
            }
            iVar13 = FUN_00152700(plVar31,*puVar18,pcVar33,iVar13);
            if (iVar13 == 2) {
              *param_2 = 0x6e;
            }
          }
        }
LAB_00152f7c:
        for (; *(int *)(puVar32 + 4) = *(int *)(puVar32 + 4) + 1, puVar38 != puVar32;
            puVar32 = (undefined8 *)puVar32[3]) {
        }
      }
    }
    else {
      if (bVar5 < 0x83) {
        if (bVar5 != 0x3b) {
          bVar3 = bVar5 == 0x7f;
          goto LAB_00152850;
        }
        uVar17 = *(undefined8 *)(param_2 + 8);
        lVar37 = 0;
        lVar34 = 0;
        goto LAB_0015290c;
      }
      if (bVar5 == 0x9c) goto LAB_00153690;
      if (bVar5 != 0x9d) {
        if (bVar5 == 0x90) {
          FUN_00145970(plVar31,*(undefined2 *)(puVar32 + 5),"parameters",0x26);
        }
        goto LAB_00152854;
      }
      piVar36 = *(int **)(param_2 + 0x20);
      if (piVar36 == (int *)0x0) {
        iVar13 = 0;
      }
      else {
        iVar13 = *piVar36;
      }
      uVar17 = *(undefined8 *)(param_2 + 8);
      uVar11 = FUN_0011a6a4(uVar17);
      uVar35 = *(undefined1 *)(*plVar31 + 0x5e);
      lVar19 = FUN_00128a84(*plVar31,uVar17,iVar13,uVar35,0);
      if (lVar19 == 0) {
        bVar3 = false;
        lVar19 = FUN_00128a84(*plVar31,uVar17,0xfffffffe,uVar35,0);
        bVar4 = lVar19 == 0;
        bVar1 = !bVar4;
LAB_001531cc:
        if (*(byte *)((long)plVar31 + 0x10c) < 2) {
          if (((lVar19 != 0) && (*(long *)(lVar19 + 0x28) == 0)) && (*(long *)(param_2 + 0x48) != 0)
             ) {
            pcVar33 = "%.*s() may not be used as a window function";
            goto LAB_001531fc;
          }
          if (bVar3 != false) {
            uVar10 = *(uint *)(lVar19 + 4) & 0x10000;
            if ((*(ushort *)(puVar32 + 5) & 1) == 0) {
              if (uVar10 != 0) goto LAB_001533c0;
              pcVar33 = "aggregate";
              if (*(long *)(param_2 + 0x48) != 0) {
                pcVar33 = "window";
              }
            }
            else {
              if (uVar10 == 0) {
                if (*(long *)(param_2 + 0x48) == 0) goto LAB_001533d4;
              }
              else if (*(long *)(param_2 + 0x48) == 0) goto LAB_001533c0;
              if ((*(ushort *)(puVar32 + 5) >> 0xe & 1) != 0) goto LAB_001533d4;
LAB_001533c0:
              pcVar33 = "window";
            }
            FUN_001454c0(plVar31,"misuse of %s function %.*s()",pcVar33,uVar11,uVar17);
            bVar3 = false;
            *(int *)((long)puVar32 + 0x24) = *(int *)((long)puVar32 + 0x24) + 1;
            goto LAB_00153440;
          }
LAB_001533d4:
          if ((!bVar4) || (*(char *)(*plVar31 + 0xb5) != '\0')) {
            if (bVar1) {
              pcVar33 = "wrong number of arguments to function %.*s()";
              goto LAB_001531fc;
            }
          }
          else {
            pcVar33 = "no such function: %.*s";
LAB_001531fc:
            FUN_001454c0(plVar31,pcVar33,uVar11,uVar17);
            *(int *)((long)puVar32 + 0x24) = *(int *)((long)puVar32 + 0x24) + 1;
          }
          if (bVar3 != false) {
            uVar7 = 0xfffe;
            if (*(long *)(param_2 + 0x48) != 0) {
              uVar7 = 0xbfff;
            }
            *(ushort *)(puVar32 + 5) = *(ushort *)(puVar32 + 5) & uVar7;
          }
        }
LAB_00153440:
        FUN_0011dfdc(param_1,piVar36);
        if (bVar3 != false) {
          if (*(long *)(param_2 + 0x48) == 0) {
            *param_2 = 0x9f;
            param_2[0x36] = 0;
            puVar38 = puVar32;
            do {
              local_40 = puVar38[1];
              local_38 = 0;
              local_28 = &LAB_0011e820;
              uStack_20 = 0;
              local_8 = &local_40;
              FUN_0011dfdc(&local_30,*(undefined8 *)(param_2 + 0x20));
              if ((0 < (int)local_38) || (local_38._4_4_ == 0)) {
                *(ushort *)(puVar38 + 5) =
                     (ushort)*(undefined4 *)(lVar19 + 4) & 0x1000 | 0x10 | *(ushort *)(puVar38 + 5);
                break;
              }
              param_2[0x36] = param_2[0x36] + 1;
              puVar38 = (undefined8 *)puVar38[3];
            } while (puVar38 != (undefined8 *)0x0);
            uVar7 = *(ushort *)(puVar32 + 5) | 1;
            goto LAB_001537f0;
          }
          lVar34 = puVar32[6];
          FUN_0011dfdc(param_1,*(undefined8 *)(*(long *)(param_2 + 0x48) + 8));
          FUN_0011dfdc(param_1,*(undefined8 *)(*(long *)(param_2 + 0x48) + 0x10));
          FUN_0011dfcc(param_1,*(undefined8 *)(*(long *)(param_2 + 0x48) + 0x38));
          plVar16 = *(long **)(param_2 + 0x48);
          lVar37 = *plVar16;
          if ((lVar37 == 0) || ((char)plVar16[3] != '\0')) {
LAB_001537ac:
            if ((*(uint *)(lVar19 + 4) >> 0x10 & 1) != 0) {
              if (plVar16[7] == 0) {
                pcVar33 = *(char **)(lVar19 + 0x38);
                lVar37 = *plVar31;
                if ((pcVar33 == "row_number") || (pcVar33 == "ntile")) {
                  FUN_0012d1c4(lVar37,plVar16[4]);
                  FUN_0012d1c4(lVar37,plVar16[5]);
                  plVar16[4] = 0;
                  plVar16[5] = 0;
                  uVar6 = 0x574c;
                }
                else {
                  if ((((pcVar33 != "dense_rank") && (pcVar33 != "rank")) &&
                      (pcVar33 != "percent_rank")) && (pcVar33 != "cume_dist")) goto LAB_001537cc;
                  FUN_0012d1c4(lVar37,plVar16[4]);
                  FUN_0012d1c4(lVar37,plVar16[5]);
                  plVar16[4] = 0;
                  plVar16[5] = 0;
                  uVar6 = 0x5756;
                }
                *(undefined2 *)(plVar16 + 3) = uVar6;
                *(undefined1 *)((long)plVar16 + 0x1a) = 0x52;
              }
              else {
                FUN_001454c0(plVar31,
                             "FILTER clause may only be used with aggregate window functions");
              }
            }
LAB_001537cc:
            plVar16[8] = lVar19;
          }
          else {
            for (puVar38 = *(undefined8 **)(lVar34 + 0x78); puVar38 != (undefined8 *)0x0;
                puVar38 = (undefined8 *)puVar38[6]) {
              iVar13 = FUN_00112fe0(*puVar38,lVar37);
              if (iVar13 == 0) {
                lVar37 = FUN_0012a4a0(*plVar31,puVar38[1],0);
                uVar17 = puVar38[2];
                plVar16[1] = lVar37;
                lVar37 = FUN_0012a4a0(*plVar31,uVar17,0);
                uVar17 = puVar38[4];
                plVar16[2] = lVar37;
                lVar37 = FUN_0012a48c(*plVar31,uVar17,0);
                uVar17 = puVar38[5];
                plVar16[4] = lVar37;
                lVar37 = FUN_0012a48c(*plVar31,uVar17,0);
                plVar16[5] = lVar37;
                *(undefined1 *)((long)plVar16 + 0x19) = *(undefined1 *)((long)puVar38 + 0x19);
                *(undefined1 *)((long)plVar16 + 0x1a) = *(undefined1 *)((long)puVar38 + 0x1a);
                *(undefined1 *)(plVar16 + 3) = *(undefined1 *)(puVar38 + 3);
                goto LAB_001537ac;
              }
            }
            FUN_001454c0(plVar31,"no such window: %s",lVar37);
          }
          if ((*(long *)(lVar34 + 0x70) == 0) ||
             (iVar13 = FUN_0014a9a4(plVar31,*(long *)(lVar34 + 0x70),*(undefined8 *)(param_2 + 0x48)
                                   ), iVar13 == 0)) {
            lVar19 = *(long *)(param_2 + 0x48);
            *(undefined8 *)(lVar19 + 0x30) = *(undefined8 *)(lVar34 + 0x70);
            *(long *)(lVar34 + 0x70) = lVar19;
          }
          uVar7 = *(ushort *)(puVar32 + 5) | 0x4000;
LAB_001537f0:
          *(ushort *)(puVar32 + 5) = uVar7;
          return bVar3;
        }
      }
      else {
        bVar3 = *(long *)(lVar19 + 0x20) != 0;
        if ((*(uint *)(lVar19 + 4) >> 10 & 1) != 0) {
          *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x41000;
          if (iVar13 == 2) {
            local_30 = -1.0;
            if (**(char **)(piVar36 + 10) == -0x73) {
              uVar39 = *(undefined8 *)(*(char **)(piVar36 + 10) + 8);
              uVar12 = FUN_0011a6a4(uVar39);
              FUN_0012e744(uVar39,&local_30,uVar12,1);
              if (1.0 < local_30) goto LAB_00153288;
              *(int *)(param_2 + 0x2c) = (int)(local_30 * 134217728.0);
              if (-1 < (int)(local_30 * 134217728.0)) goto LAB_001532ec;
            }
            else {
LAB_00153288:
              param_2[0x2c] = 0xff;
              param_2[0x2d] = 0xff;
              param_2[0x2e] = 0xff;
              param_2[0x2f] = 0xff;
            }
            FUN_001454c0(plVar31,
                         "second argument to likelihood() must be a constant between 0.0 and 1.0");
            *(int *)((long)puVar32 + 0x24) = *(int *)((long)puVar32 + 0x24) + 1;
          }
          else {
            uVar12 = 0x7800000;
            if (**(char **)(lVar19 + 0x38) == 'u') {
              uVar12 = 0x800000;
            }
            *(undefined4 *)(param_2 + 0x2c) = uVar12;
          }
        }
LAB_001532ec:
        iVar13 = FUN_001455f8(plVar31,0x1f,0,*(undefined8 *)(lVar19 + 0x38),0);
        if (iVar13 == 0) {
          uVar10 = *(uint *)(lVar19 + 4);
          if ((uVar10 & 0x2800) != 0) {
            *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x80000;
          }
          if ((uVar10 >> 0xb & 1) == 0) {
            FUN_00145970(plVar31,*(undefined2 *)(puVar32 + 5),"non-deterministic functions",0x22);
          }
          bVar1 = false;
          bVar4 = false;
          goto LAB_001531cc;
        }
        if (iVar13 == 1) {
          FUN_001454c0(plVar31,"not authorized to use function: %s",*(undefined8 *)(lVar19 + 0x38));
          *(int *)((long)puVar32 + 0x24) = *(int *)((long)puVar32 + 0x24) + 1;
        }
        *param_2 = 0x6e;
      }
    }
    uVar35 = 1;
  }
  return uVar35;
}

