// 功能：功能未能确认；可见将 200 写入 puVar10 偏移 9 处的操作。
// rea decompile_all
// name: FUN_0017b900
// address: 0x17b900
// body: available
// range: 0x17b900-0x17c4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0017b900(undefined8 *param_1,undefined8 *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  undefined2 uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  byte bVar16;
  char *pcVar17;
  int *piVar18;
  int *piVar19;
  long lVar20;
  long extraout_x8;
  long extraout_x8_00;
  uint extraout_w9;
  uint *puVar21;
  uint *extraout_x9;
  long extraout_x10;
  ulong extraout_x10_00;
  ulong extraout_x11;
  uint *extraout_x11_00;
  uint *puVar22;
  long extraout_x12;
  long lVar23;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar24;
  long extraout_x12_02;
  long extraout_x13;
  ulong extraout_x13_00;
  long extraout_x13_01;
  long lVar25;
  long extraout_x13_02;
  ulong extraout_x14;
  ulong extraout_x14_00;
  undefined8 extraout_x15;
  ulong extraout_x15_00;
  long *plVar26;
  int *piVar27;
  int *piVar28;
  int *piVar29;
  undefined8 uVar30;
  uint *puVar31;
  long *plVar32;
  long *plVar33;
  long lVar34;
  undefined8 local_60;
  int local_54;
  ulong local_50;
  undefined *local_40;
  long local_28;
  int local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  plVar26 = (long *)*param_1;
  uVar4 = *(uint *)((long)param_2 + 0xc);
  lVar34 = *plVar26;
  *(uint *)((long)param_2 + 0xc) = uVar4 | 0x40;
  if (*(char *)(lVar34 + 0x61) != '\0') {
    return 2;
  }
  uVar2 = uVar4 & 0x40;
  if ((uVar4 >> 6 & 1) != 0) {
    return 1;
  }
  piVar18 = (int *)param_2[5];
  piVar19 = (int *)*param_2;
  lVar20 = param_2[0xd];
  if (lVar20 != 0) {
    *(long *)(lVar20 + 8) = plVar26[0x30];
    plVar26[0x30] = lVar20;
  }
  FUN_00115b58(plVar26,piVar18);
  piVar27 = piVar18 + 2;
  for (local_18 = 0; local_18 < *piVar18; local_18 = local_18 + 1) {
    if ((*(byte *)((long)piVar27 + 0x3d) >> 5 & 1) == 0) {
      if ((*(long *)(piVar27 + 2) == 0) && (lVar20 = *(long *)(piVar27 + 4), lVar20 != 0)) {
        plVar33 = (long *)*param_1;
        for (puVar31 = (uint *)plVar33[0x30]; puVar31 != (uint *)0x0;
            puVar31 = *(uint **)(puVar31 + 2)) {
          uVar13 = (ulong)*puVar31;
          lVar24 = 0;
          while (lVar25 = (long)(int)lVar24, (int)lVar24 < (int)uVar13) {
            iVar9 = FUN_00112fe0(lVar20,*(undefined8 *)(puVar31 + lVar24 * 8 + 4));
            lVar24 = lVar24 + 1;
            lVar20 = extraout_x8;
            uVar13 = extraout_x11;
            if (iVar9 == 0) {
              puVar1 = puVar31 + lVar25 * 8;
              pcVar17 = *(char **)(puVar1 + 10);
              if (pcVar17 == (char *)0x0) {
                if ((extraout_w9 >> 2 & 1) == 0) {
                  lVar20 = *plVar33;
                  puVar10 = (undefined8 *)FUN_0012584c(lVar20,0x80);
                  *(undefined8 **)(piVar27 + 8) = puVar10;
                  if (puVar10 == (undefined8 *)0x0) {
                    return 2;
                  }
                  uVar30 = *(undefined8 *)(puVar1 + 4);
                  *(undefined4 *)((long)puVar10 + 0x3c) = 1;
                  uVar30 = FUN_00125e54(lVar20,uVar30);
                  *puVar10 = uVar30;
                  *(undefined2 *)((long)puVar10 + 0x44) = 0xffff;
                  *(undefined2 *)(puVar10 + 9) = 200;
                  uVar30 = *(undefined8 *)(puVar1 + 8);
                  *(uint *)(puVar10 + 8) = *(uint *)(puVar10 + 8) | 0x42;
                  puVar11 = (undefined8 *)FUN_0012a934(lVar20,uVar30,0);
                  *(undefined8 **)(piVar27 + 10) = puVar11;
                  if (*(char *)(lVar20 + 0x61) != '\0') {
                    return 2;
                  }
                  bVar5 = *(char *)(puVar11 + 1) + 0x85;
                  if (bVar5 < 2) {
                    puVar21 = (uint *)puVar11[5];
                    uVar13 = (ulong)*puVar21;
                    puVar22 = puVar1;
                    for (lVar20 = 0; iVar9 = (int)lVar20, iVar9 < (int)uVar13; lVar20 = lVar20 + 1)
                    {
                      if ((*(long *)(puVar21 + lVar20 * 0x1c + 4) == 0) &&
                         (*(long *)(puVar21 + lVar20 * 0x1c + 6) != 0)) {
                        iVar8 = FUN_00112fe0(*(long *)(puVar21 + lVar20 * 0x1c + 6),
                                             *(undefined8 *)(puVar22 + 4));
                        lVar20 = extraout_x8_00;
                        puVar21 = extraout_x9;
                        uVar13 = extraout_x10_00;
                        puVar22 = extraout_x11_00;
                        if (iVar8 == 0) {
                          iVar8 = *(int *)((long)puVar10 + 0x3c);
                          *(undefined8 **)(extraout_x12 + 0x28) = puVar10;
                          *(byte *)((long)extraout_x9 + (long)iVar9 * 0x70 + 0x45) =
                               *(byte *)((long)extraout_x9 + (long)iVar9 * 0x70 + 0x45) | 0x20;
                          *(int *)((long)puVar10 + 0x3c) = iVar8 + 1;
                          *(uint *)((long)puVar11 + 0xc) = *(uint *)((long)puVar11 + 0xc) | 0x2000;
                        }
                      }
                    }
                  }
                  if (2 < *(uint *)((long)puVar10 + 0x3c)) {
                    pcVar17 = "multiple references to recursive table: %s";
                    lVar20 = *(long *)(puVar31 + lVar25 * 8 + 4);
                    goto LAB_0017bac8;
                  }
                  *(char **)(puVar1 + 10) = "circular reference: %s";
                  lVar20 = plVar33[0x30];
                  plVar33[0x30] = (long)puVar31;
                  if (bVar5 < 2) {
                    lVar24 = puVar11[10];
                    *(undefined8 *)(lVar24 + 0x68) = puVar11[0xd];
                    FUN_0011ddac(param_1,lVar24);
                    *(undefined8 *)(lVar24 + 0x68) = 0;
                  }
                  else {
                    FUN_0011ddac(param_1,puVar11);
                  }
                  plVar33[0x30] = (long)puVar31;
                  for (puVar12 = puVar11; (undefined8 *)puVar12[10] != (undefined8 *)0x0;
                      puVar12 = (undefined8 *)puVar12[10]) {
                  }
                  piVar28 = (int *)*puVar12;
                  piVar29 = *(int **)(puVar31 + lVar25 * 8 + 6);
                  if (piVar29 == (int *)0x0) {
                    piVar29 = piVar28;
                  }
                  else if ((piVar28 != (int *)0x0) && (*piVar28 != *piVar29)) {
                    FUN_001454c0(plVar33,"table %s has %d values for %d columns",
                                 *(undefined8 *)(puVar31 + lVar25 * 8 + 4));
                    plVar33[0x30] = lVar20;
                    return 2;
                  }
                  FUN_0016716c(*plVar33,piVar29,(long)puVar10 + 0x46,puVar10 + 1);
                  if (bVar5 < 2) {
                    pcVar17 = "multiple recursive references: %s";
                    if ((*(uint *)((long)puVar11 + 0xc) & 0x2000) == 0) {
                      pcVar17 = "recursive reference in a subquery: %s";
                    }
                    *(char **)(puVar1 + 10) = pcVar17;
                    FUN_0011ddac(param_1,puVar11);
                  }
                  puVar1[10] = 0;
                  puVar1[0xb] = 0;
                  plVar33[0x30] = lVar20;
                  goto LAB_0017bcf8;
                }
                pcVar17 = "\'%s\' is not a function";
              }
              else {
                lVar20 = extraout_x10;
              }
              goto LAB_0017bac8;
            }
          }
        }
      }
LAB_0017bcf8:
      if (*(long *)(piVar27 + 8) == 0) {
        if (*(long *)(piVar27 + 4) == 0) {
          iVar9 = FUN_0011ddac(param_1,*(undefined8 *)(piVar27 + 10));
          if (iVar9 != 0) {
            return 2;
          }
          iVar9 = FUN_001673e4(plVar26,piVar27);
          if (iVar9 != 0) {
            return 2;
          }
        }
        else {
          puVar10 = (undefined8 *)FUN_0017b8ac(plVar26,0,piVar27);
          *(undefined8 **)(piVar27 + 8) = puVar10;
          if (puVar10 == (undefined8 *)0x0) {
            return 2;
          }
          if (0xfffe < *(uint *)((long)puVar10 + 0x3c)) {
            FUN_001454c0(plVar26,"too many references to \"%s\": max 65535",*puVar10);
            piVar27[8] = 0;
            piVar27[9] = 0;
            return 2;
          }
          *(uint *)((long)puVar10 + 0x3c) = *(uint *)((long)puVar10 + 0x3c) + 1;
          if (*(int *)((long)puVar10 + 0x54) == 0) {
            if ((*(byte *)((long)piVar27 + 0x3d) >> 2 & 1) != 0) {
              lVar20 = *(long *)(piVar27 + 4);
              pcVar17 = "\'%s\' is not a function";
LAB_0017bda8:
              plVar33 = plVar26;
LAB_0017bac8:
              FUN_001454c0(plVar33,pcVar17,lVar20);
              return 2;
            }
            if (puVar10[3] == 0) goto LAB_0017bd28;
          }
          iVar9 = FUN_00173640(plVar26,puVar10);
          if (iVar9 != 0) {
            return 2;
          }
          uVar30 = FUN_0012a934(lVar34,puVar10[3],0);
          uVar6 = *(undefined2 *)((long)puVar10 + 0x46);
          *(undefined8 *)(piVar27 + 10) = uVar30;
          *(undefined2 *)((long)puVar10 + 0x46) = 0xffff;
          FUN_0011ddac(param_1,uVar30);
          *(undefined2 *)((long)puVar10 + 0x46) = uVar6;
        }
      }
LAB_0017bd28:
      iVar9 = FUN_001458e8(plVar26,piVar27);
      if (iVar9 != 0) {
        return 2;
      }
    }
    piVar27 = piVar27 + 0x1c;
  }
  if (*(char *)(lVar34 + 0x61) != '\0') {
    return 2;
  }
  piVar28 = (int *)param_2[5];
  piVar27 = piVar28 + 2;
  piVar29 = piVar28 + 0x1e;
  for (iVar9 = 1; iVar9 + -1 < *piVar28 + -1; iVar9 = iVar9 + 1) {
    lVar24 = *(long *)(piVar29 + 8);
    if ((*(long *)(piVar27 + 8) != 0) && (lVar24 != 0)) {
      bVar5 = *(byte *)(piVar29 + 0xf);
      bVar16 = bVar5 >> 5 & 1;
      if ((bVar5 >> 2 & 1) != 0) {
        if ((*(long *)(piVar29 + 0x12) != 0) || (*(long *)(piVar29 + 0x14) != 0)) {
          FUN_001454c0(plVar26,"a NATURAL join may not have an ON or USING clause",0);
          return 2;
        }
        for (lVar20 = 0; (int)lVar20 < (int)*(short *)(lVar24 + 0x46); lVar20 = lVar20 + 1) {
          lVar25 = 0;
          uVar30 = *(undefined8 *)(*(long *)(lVar24 + 8) + lVar20 * 0x20);
          do {
            if (iVar9 <= (int)lVar25) goto LAB_0017bed4;
            iVar8 = FUN_00115ecc(*(undefined8 *)(piVar28 + lVar25 * 0x1c + 10),uVar30);
            lVar25 = extraout_x12_00 + 1;
            uVar30 = extraout_x15;
          } while (iVar8 < 0);
          FUN_00145d24(plVar26,piVar28,extraout_x13_00 & 0xffffffff,iVar8,iVar9,
                       extraout_x14 & 0xffffffff,bVar16,param_2 + 6);
LAB_0017bed4:
        }
      }
      if (*(long *)(piVar29 + 0x12) != 0) {
        if (*(long *)(piVar29 + 0x14) != 0) {
          pcVar17 = "cannot have both ON and USING clauses in the same join";
          goto LAB_0017bf48;
        }
        if ((bVar5 & 0x20) != 0) {
          FUN_00115f34(*(long *)(piVar29 + 0x12),piVar29[0x10]);
        }
        uVar30 = FUN_0012e248(*plVar26,param_2[6],*(undefined8 *)(piVar29 + 0x12));
        param_2[6] = uVar30;
        piVar29[0x12] = 0;
        piVar29[0x13] = 0;
      }
      plVar33 = *(long **)(piVar29 + 0x14);
      if (plVar33 != (long *)0x0) {
        for (lVar25 = 0; (int)lVar25 < (int)plVar33[1]; lVar25 = lVar25 + 1) {
          iVar8 = FUN_00115ecc(lVar24,*(undefined8 *)(*plVar33 + lVar25 * 0x10));
          lVar20 = extraout_x13;
          if (iVar8 < 0) {
LAB_0017be80:
            pcVar17 = "cannot join using column %s - column not present in both tables";
            goto LAB_0017bda8;
          }
          lVar23 = 0;
          do {
            if (iVar9 <= (int)lVar23) goto LAB_0017be80;
            iVar8 = FUN_00115ecc(*(undefined8 *)(piVar28 + lVar23 * 0x1c + 10),lVar20);
            lVar23 = extraout_x12_01 + 1;
            lVar20 = extraout_x13_01;
          } while (iVar8 < 0);
          FUN_00145d24(plVar26,piVar28,extraout_x15_00 & 0xffffffff,iVar8,iVar9,
                       extraout_x14_00 & 0xffffffff,bVar16,param_2 + 6);
        }
      }
    }
    piVar29 = piVar29 + 0x1c;
    piVar27 = piVar27 + 0x1c;
  }
  uVar4 = 0;
  for (lVar20 = 0; (int)lVar20 < *piVar19; lVar20 = lVar20 + 1) {
    pcVar17 = *(char **)(piVar19 + lVar20 * 8 + 2);
    if ((*pcVar17 == -0x58) || ((*pcVar17 == -0x7e && (**(char **)(pcVar17 + 0x18) == -0x58)))) {
      piVar29 = (int *)0x0;
      uVar3 = *(uint *)(*plVar26 + 0x30) & 0x44;
      local_54 = 0;
      piVar27 = piVar19 + 2;
      goto LAB_0017c048;
    }
    uVar4 = uVar4 | *(uint *)(pcVar17 + 4);
  }
LAB_0017ba04:
  if ((int *)*param_2 == (int *)0x0) {
    return uVar2;
  }
  if (*(int *)*param_2 <= *(int *)(lVar34 + 0x84)) {
    if ((uVar4 & 0x200004) == 0) {
      return uVar2;
    }
    *(uint *)((long)param_2 + 0xc) = *(uint *)((long)param_2 + 0xc) | 0x40000;
    return uVar2;
  }
  pcVar17 = "too many columns in result set";
LAB_0017bf48:
  FUN_001454c0(plVar26,pcVar17);
  return 2;
LAB_0017c048:
  if (*piVar19 <= local_54) goto code_r0x0017c05c;
  pcVar17 = *(char **)piVar27;
  uVar4 = uVar4 | *(uint *)(pcVar17 + 4);
  if (*pcVar17 == -0x58) {
    lVar20 = 0;
LAB_0017c104:
    bVar7 = false;
    piVar28 = piVar18 + 2;
    for (local_18 = 0; local_18 < *piVar18; local_18 = local_18 + 1) {
      local_28 = *(long *)(piVar28 + 6);
      plVar33 = *(long **)(piVar28 + 8);
      plVar32 = *(long **)(piVar28 + 10);
      if (local_28 == 0) {
        local_28 = *plVar33;
      }
      if (*(char *)(lVar34 + 0x61) != '\0') break;
      if ((plVar32 == (long *)0x0) || ((*(uint *)((long)plVar32 + 0xc) >> 0xb & 1) == 0)) {
        if ((lVar20 == 0) || (iVar9 = FUN_00112fe0(lVar20,local_28), iVar9 == 0)) {
          uVar13 = FUN_0011ecc4(lVar34,plVar33[0xe]);
          if ((int)uVar13 < 0) {
            local_40 = &DAT_001b1638;
          }
          else {
            local_40 = *(undefined **)
                        (*(long *)(lVar34 + 0x20) +
                        (-(uVar13 >> 0x1f & 1) & 0xffffffe000000000 | (uVar13 & 0xffffffff) << 5));
          }
          plVar32 = (long *)0x0;
          goto LAB_0017c1b8;
        }
      }
      else {
        local_40 = (undefined *)0x0;
LAB_0017c1b8:
        for (local_50 = 0; (int)(uint)local_50 < (int)*(short *)((long)plVar33 + 0x46);
            local_50 = local_50 + 1) {
          uVar30 = *(undefined8 *)(plVar33[1] + local_50 * 0x20);
          if (((lVar20 == 0 || plVar32 == (long *)0x0) ||
              (iVar9 = FUN_0011c6b0(*(undefined8 *)
                                     (*plVar32 +
                                      (-(ulong)((uint)local_50 >> 0x1f) & 0xffffffe000000000 |
                                      (local_50 & 0xffffffff) << 5) + 0x18),0,lVar20,0), iVar9 != 0)
              ) && (((*(uint *)((long)param_2 + 0xc) >> 0x11 & 1) != 0 ||
                    ((*(byte *)(plVar33[1] + local_50 * 0x20 + 0x1b) >> 1 & 1) == 0)))) {
            if (local_18 < 1 || lVar20 != 0) {
LAB_0017c284:
              uVar14 = FUN_0012575c(lVar34,0x3b,uVar30);
              if ((uVar3 == 4) || (1 < *piVar18)) {
                uVar15 = FUN_0012575c(lVar34,0x3b,local_28);
                uVar14 = FUN_00145c6c(plVar26,0x82,uVar15,uVar14);
                if (local_40 != (undefined *)0x0) {
                  uVar15 = FUN_0012575c(lVar34,0x3b,local_40);
                  uVar14 = FUN_00145c6c(plVar26,0x82,uVar15,uVar14);
                }
                if (uVar3 != 4) goto LAB_0017c430;
                uVar30 = FUN_00149c7c(lVar34,"%s.%s",local_28,uVar30);
                local_60 = uVar30;
              }
              else {
LAB_0017c430:
                local_60 = 0;
              }
              piVar29 = (int *)FUN_0013b714(*plVar26,piVar29,uVar14);
              local_10 = uVar30;
              local_8 = FUN_0011a6a4(uVar30);
              FUN_001259ac(plVar26,piVar29,&local_10,0);
              if ((piVar29 != (int *)0x0) && ((*(uint *)((long)param_2 + 0xc) >> 0xb & 1) != 0)) {
                lVar24 = (long)(*piVar29 + -1);
                if (plVar32 == (long *)0x0) {
                  uVar30 = FUN_00149c7c(lVar34,"%s.%s.%s",local_40,local_28,uVar30);
                }
                else {
                  uVar30 = FUN_00125e54(lVar34,*(undefined8 *)
                                                (*plVar32 +
                                                 (-(ulong)((uint)local_50 >> 0x1f) &
                                                  0xffffffe000000000 | (local_50 & 0xffffffff) << 5)
                                                + 0x18));
                }
                *(undefined8 *)(piVar29 + lVar24 * 8 + 6) = uVar30;
                *(byte *)((long)piVar29 + lVar24 * 0x20 + 0x21) =
                     *(byte *)((long)piVar29 + lVar24 * 0x20 + 0x21) | 2;
              }
              FUN_001269e8(lVar34,local_60);
            }
            else {
              if ((*(byte *)(piVar28 + 0xf) >> 2 & 1) != 0) {
                lVar24 = 0;
                lVar25 = 0x70;
                do {
                  iVar9 = FUN_00115ecc(*(undefined8 *)((long)piVar18 + lVar24 * lVar25 + 0x28),
                                       uVar30);
                  if (-1 < iVar9) goto LAB_0017c3d4;
                  lVar24 = extraout_x12_02 + 1;
                  lVar25 = extraout_x13_02;
                } while ((int)lVar24 < local_18);
              }
              if ((*(long *)(piVar28 + 0x14) == 0) ||
                 (iVar9 = FUN_0011eae0(*(long *)(piVar28 + 0x14),uVar30), iVar9 < 0))
              goto LAB_0017c284;
            }
LAB_0017c3d4:
            bVar7 = true;
          }
        }
      }
      piVar28 = piVar28 + 0x1c;
    }
    if (!bVar7) {
      if (lVar20 == 0) {
        FUN_001454c0(plVar26,"no tables specified");
      }
      else {
        FUN_001454c0(plVar26,"no such table: %s",lVar20);
      }
    }
  }
  else {
    if ((*pcVar17 == -0x7e) && (**(char **)(pcVar17 + 0x18) == -0x58)) {
      lVar20 = *(long *)(*(long *)(pcVar17 + 0x10) + 8);
      goto LAB_0017c104;
    }
    piVar29 = (int *)FUN_0013b714(*plVar26,piVar29);
    if (piVar29 != (int *)0x0) {
      uVar13 = -(ulong)(*piVar29 - 1U >> 0x1f) & 0xffffffe000000000 | (ulong)(*piVar29 - 1U) << 5;
      *(undefined8 *)((long)piVar29 + uVar13 + 0x10) = *(undefined8 *)(piVar27 + 2);
      *(undefined8 *)((long)piVar29 + uVar13 + 0x18) = *(undefined8 *)(piVar27 + 4);
      piVar27[2] = 0;
      piVar27[3] = 0;
      piVar27[4] = 0;
      piVar27[5] = 0;
    }
    piVar27[0] = 0;
    piVar27[1] = 0;
  }
  piVar27 = piVar27 + 8;
  local_54 = local_54 + 1;
  goto LAB_0017c048;
code_r0x0017c05c:
  FUN_0012d23c(lVar34,piVar19);
  *param_2 = piVar29;
  goto LAB_0017ba04;
}

