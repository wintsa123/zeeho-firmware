// 功能：功能未能确认；可见对 FT_MulFix、FT_MulDiv 的调用。
// rea decompile_all
// name: FUN_0014ac50
// address: 0x14ac50
// body: available
// range: 0x14ac50-0x14bb3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014ac50(long param_1,short *param_2,undefined8 *param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  short sVar3;
  bool bVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong *puVar12;
  long *plVar13;
  byte bVar14;
  long *plVar15;
  int *piVar16;
  ulong *puVar17;
  undefined8 uVar18;
  long *plVar19;
  undefined8 *puVar20;
  long lVar21;
  long *plVar22;
  long lVar23;
  long lVar24;
  long *plVar25;
  ulong extraout_x8;
  undefined8 extraout_x9;
  undefined8 *puVar26;
  undefined8 extraout_x10;
  int extraout_w11;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  long extraout_x12_01;
  ulong extraout_x13;
  ulong extraout_x13_00;
  ulong extraout_x18;
  ulong extraout_x18_00;
  uint *puVar27;
  undefined8 uVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  uint *puVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  long local_1a0;
  undefined8 local_198;
  int local_18c;
  long local_178;
  int local_158 [32];
  uint local_d8;
  uint local_d4;
  long *local_d0;
  long *local_c8;
  undefined8 local_c0;
  short *local_b8;
  undefined8 *local_b0;
  uint local_a8 [18];
  undefined1 auStack_60 [84];
  undefined2 local_c;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  
  memset(&local_d8,0,0xd8);
  uVar28 = *param_3;
  local_c0 = uVar28;
  local_d0 = (long *)FUN_0012f138(uVar28,0x48,0,(long)param_2[1],0,local_158);
  if (local_158[0] == 0) {
    local_c8 = (long *)FUN_0012f138(uVar28,0x10,0,(long)*param_2,0,local_158);
    plVar19 = local_d0;
    if (local_158[0] == 0) {
      local_d8 = (uint)param_2[1];
      sVar3 = *param_2;
      local_d4 = (uint)sVar3;
      plVar22 = local_c8;
      uVar8 = 0;
      for (lVar24 = 0; ((long)sVar3 & 0xffffffffU) * 2 != lVar24; lVar24 = lVar24 + 2) {
        uVar9 = (int)*(short *)(*(long *)(param_2 + 0xc) + lVar24) + 1;
        iVar7 = uVar9 - uVar8;
        *(int *)(plVar22 + 1) = iVar7;
        plVar13 = local_d0 + (ulong)uVar8 * 9;
        *plVar22 = (long)plVar13;
        if (iVar7 != 0) {
          local_d0[(ulong)uVar8 * 9] = (long)(local_d0 + (ulong)uVar9 * 9 + -9);
          plVar13[2] = (long)plVar22;
          for (plVar25 = plVar13; plVar25 != plVar13 + (ulong)(iVar7 - 1) * 9; plVar25 = plVar25 + 9
              ) {
            plVar25[1] = (long)(plVar25 + 9);
            plVar25[9] = (long)plVar25;
            plVar25[0xb] = (long)plVar22;
          }
          plVar25[1] = (long)plVar13;
        }
        plVar22 = plVar22 + 2;
        uVar8 = uVar9;
      }
      lVar24 = *(long *)(param_2 + 4);
      plVar22 = local_d0;
      for (uVar8 = 0; uVar8 < local_d8; uVar8 = uVar8 + 1) {
        lVar29 = *plVar22 - (long)plVar19 >> 3;
        if ((*(byte *)(*(long *)(param_2 + 8) + (ulong)uVar8) & 1) == 0) {
          *(undefined4 *)(plVar22 + 3) = 1;
        }
        lVar31 = (ulong)uVar8 * 0x10;
        uVar35 = -((ulong)(lVar29 * -0x71c71c71c71c71c7) >> 0x1f & 1) & 0xfffffff000000000 |
                 lVar29 * -0x1c71c71c71c71c70 & 0xffffffff0U;
        lVar29 = *(long *)(lVar24 + lVar31);
        uVar5 = FUN_001492a8((plVar22[1] - (long)plVar19 >> 3) * -0x71c71c71c71c71c7,
                             lVar29 - *(long *)(lVar24 + uVar35),
                             *(long *)(lVar24 + lVar31 + 8) - *(long *)(lVar24 + uVar35 + 8));
        uVar35 = -(extraout_x8 >> 0x1f & 1) & 0xfffffff000000000 | (extraout_x8 & 0xffffffff) << 4;
        *(undefined1 *)(plVar22 + 4) = uVar5;
        lVar29 = *(long *)(lVar24 + uVar35) - lVar29;
        lVar31 = *(long *)(lVar24 + uVar35 + 8) - extraout_x12_01;
        cVar6 = FUN_001492a8(lVar29,lVar31);
        *(char *)((long)plVar22 + 0x21) = cVar6;
        if ((*(uint *)(plVar22 + 3) & 1) == 0) {
          if ((extraout_w11 == cVar6) &&
             ((extraout_w11 != 4 ||
              (iVar7 = FUN_00129cf8(extraout_x9,extraout_x10,lVar29,lVar31), iVar7 != 0)))) {
            *(uint *)(plVar22 + 3) = *(uint *)(plVar22 + 3) | 2;
          }
        }
        else {
          *(uint *)(plVar22 + 3) = *(uint *)(plVar22 + 3) | 2;
        }
        plVar22 = plVar22 + 9;
      }
      local_b8 = param_2;
      local_b0 = param_3;
      FUN_001492fc(&local_d8,0);
      for (uVar35 = 0; (uint)uVar35 < local_d4; uVar35 = (ulong)((uint)uVar35 + 1)) {
        if (3 < *(uint *)(local_c8 + uVar35 * 2 + 1)) {
          plVar22 = (long *)local_c8[uVar35 * 2];
          plVar19 = plVar22;
          do {
            plVar19 = (long *)plVar19[1];
            if (plVar22 == plVar19) goto LAB_0014b2ac;
            lVar24 = plVar19[6];
            lVar29 = plVar19[7];
            lVar31 = plVar22[6];
            lVar34 = plVar22[7];
          } while (lVar24 - lVar31 == 0 && lVar29 - lVar34 == 0);
          plVar13 = plVar22;
LAB_0014b2e8:
          plVar25 = (long *)*plVar13;
          if (plVar22 != plVar25) {
            lVar36 = plVar13[6] - plVar25[6];
            lVar23 = plVar13[7] - plVar25[7];
            if ((lVar36 == 0 && lVar23 == 0) ||
               (uVar8 = FUN_00129cdc(lVar24 - lVar31,lVar29 - lVar34,lVar36,lVar23), uVar8 == 0))
            goto LAB_0014b3f4;
            plVar22 = plVar13;
            do {
              bVar4 = false;
              plVar25 = plVar19;
              while( true ) {
                plVar19 = (long *)plVar25[1];
                if (plVar13 == plVar19) {
                  bVar4 = true;
                }
                lVar29 = plVar19[6] - plVar25[6];
                lVar24 = plVar19[7] - plVar25[7];
                if ((lVar29 != 0 || lVar24 != 0) &&
                   (uVar9 = FUN_00129cdc(lVar36,lVar23,lVar29,lVar24), uVar9 != 0)) break;
                plVar25 = plVar19;
              }
              if ((int)(uVar9 ^ uVar8) < 0) {
                do {
                  *(uint *)(plVar22 + 3) = *(uint *)(plVar22 + 3) | 4;
                  plVar22 = (long *)plVar22[1];
                } while (plVar25 != plVar22);
                *(uint *)(plVar25 + 3) = *(uint *)(plVar25 + 3) | 4;
              }
              lVar36 = lVar29;
              plVar22 = plVar25;
              lVar23 = lVar24;
              uVar8 = uVar9;
            } while (!bVar4);
          }
        }
LAB_0014b2ac:
      }
      local_158[0] = FUN_0014a554(local_a8,param_1 + 0x18,param_1 + 0x28,uVar28);
      if (local_158[0] == 0) {
        local_18c = FUN_0014a554(auStack_60,param_1 + 0x48,param_1 + 0x58,uVar28);
        local_158[0] = local_18c;
        if (local_18c == 0) {
          lVar24 = local_b0[0x32];
          uVar28 = local_b0[0x65];
          uVar10 = FT_MulFix((long)*(int *)(param_3 + 0x68),uVar28);
          uVar35 = uVar10 + 0x20 & 0xffffffffffffffc0;
          if (uVar35 == 0 || uVar10 == uVar35) {
            bVar4 = false;
          }
          else {
            uVar11 = FT_MulDiv(uVar28,uVar35,uVar10);
            if ((long)uVar35 < (long)uVar10) {
              lVar29 = lVar24 + lVar24 / -0x32;
            }
            else {
              lVar29 = lVar24;
            }
            FUN_00149678(local_b0,lVar29,uVar11,0,0);
            bVar4 = true;
          }
          local_c = 0x101;
          puVar27 = local_a8;
          local_a = param_4 - 2U < 2;
          local_9 = param_4 == 2 || param_4 == 4;
          local_8 = param_4 != 1;
          iVar7 = 0;
          do {
            FUN_001492fc(&local_d8,iVar7);
            puVar20 = local_b0;
            plVar19 = local_c8;
            for (uVar8 = 0; uVar8 != local_d4; uVar8 = uVar8 + 1) {
              if ((int)plVar19[1] != 0) {
                plVar13 = (long *)*plVar19;
                plVar22 = plVar13;
                do {
                  plVar22 = (long *)*plVar22;
                  if (plVar13 == plVar22) goto LAB_0014b52c;
                } while (plVar22[6] == plVar13[6]);
                plVar25 = (long *)plVar22[1];
                plVar13 = plVar25;
                do {
                  plVar15 = plVar13;
                  do {
                    plVar15 = (long *)plVar15[1];
                    if (plVar25 == plVar15) goto LAB_0014b4ac;
                    lVar29 = plVar13[6];
                    lVar31 = plVar15[6];
                  } while (lVar31 == lVar29);
                  if (*(long *)((long)plVar22 + 0x30) < lVar29) {
                    if (lVar31 < lVar29) goto LAB_0014b490;
                  }
                  else if (lVar29 < lVar31) {
LAB_0014b490:
                    do {
                      *(uint *)((long)plVar13 + 0x1c) = *(uint *)((long)plVar13 + 0x1c) | 0x40;
                      plVar13 = (long *)plVar13[1];
                    } while (plVar15 != plVar13);
                  }
                  plVar22 = (long *)*plVar15;
                  plVar13 = plVar15;
                } while( true );
              }
LAB_0014b4ac:
              plVar19 = plVar19 + 2;
            }
            for (uVar8 = 0; uVar8 < local_d8; uVar8 = uVar8 + 1) {
              plVar13 = local_d0 + (ulong)uVar8 * 9;
              uVar9 = *(uint *)((long)plVar13 + 0x1c);
              plVar19 = plVar13;
              plVar22 = plVar13;
              if ((uVar9 >> 6 & 1) != 0) {
                do {
                  plVar22 = (long *)*plVar22;
                  if (plVar13 == plVar22) goto LAB_0014b52c;
                } while (plVar22[7] == plVar13[7]);
                do {
                  plVar19 = (long *)plVar19[1];
                  if (plVar13 == plVar19) goto LAB_0014b52c;
                } while (plVar13[7] == plVar19[7]);
              }
              lVar29 = plVar13[7];
              if ((plVar22[7] < lVar29) && (lVar29 < plVar19[7])) {
                uVar9 = uVar9 | 0x80;
LAB_0014b528:
                *(uint *)((long)plVar13 + 0x1c) = uVar9;
              }
              else if ((lVar29 < plVar22[7]) && (plVar19[7] < lVar29)) {
                uVar9 = uVar9 | 0x100;
                goto LAB_0014b528;
              }
LAB_0014b52c:
            }
            lVar29 = *(long *)(puVar27 + 2);
            lVar31 = lVar29 + (ulong)*puVar27 * 0x30;
            for (; lVar29 != lVar31; lVar29 = lVar29 + 0x30) {
              FUN_0014a82c(lVar29,puVar20,iVar7,&local_d8);
            }
            lVar29 = (long)iVar7;
            uVar8 = **(uint **)(puVar27 + 0xe);
            lVar31 = *(long *)(*(uint **)(puVar27 + 0xe) + 2);
            FT_DivFix(0x20,local_b0[lVar29 * 0x33 + 0x32]);
            if (uVar8 < 2) {
              if (uVar8 == 1) goto LAB_0014af64;
            }
            else if (local_d8 != 0) {
              lVar34 = lVar31 + 0x18;
              uVar9 = *(uint *)(lVar31 + 0x10);
              if (local_d8 < *(uint *)(lVar31 + 0x10)) {
                uVar9 = local_d8;
              }
              do {
                uVar2 = local_d8;
                if (*(uint *)(lVar34 + 0x10) < local_d8) {
                  uVar2 = *(uint *)(lVar34 + 0x10);
                }
                if (uVar9 < uVar2) {
                  FUN_001491ac(puVar27,lVar34);
                  FUN_00149348(puVar27,extraout_x12,extraout_x13 & 0xffffffff,
                               extraout_x18 & 0xffffffff,iVar7 + 1);
                }
                lVar34 = lVar34 + 0x18;
                uVar9 = uVar2;
              } while (lVar34 != lVar31 + (ulong)(uVar8 - 2) * 0x18 + 0x30);
LAB_0014af64:
              FUN_001491ac(puVar27,*(undefined8 *)(*(long *)(puVar27 + 0xe) + 8));
              FUN_00149348(puVar27,extraout_x12_00,extraout_x13_00 & 0xffffffff,
                           extraout_x18_00 & 0xffffffff,iVar7 + 1);
            }
            for (plVar19 = local_d0; plVar19 != local_d0 + (ulong)local_d8 * 9;
                plVar19 = plVar19 + 9) {
              if ((plVar19[5] != 0) && ((*(uint *)((long)plVar19 + 0x1c) >> 4 & 1) == 0)) {
                *(uint *)((long)plVar19 + 0x1c) = *(uint *)((long)plVar19 + 0x1c) | 0x10;
              }
            }
            if (iVar7 != 0) {
              for (plVar22 = local_d0; plVar19 != plVar22; plVar22 = plVar22 + 9) {
                if ((((char)plVar22[4] == '\x02' || (char)plVar22[4] == -2) ||
                    (*(char *)((long)plVar22 + 0x21) == '\x02' ||
                     *(char *)((long)plVar22 + 0x21) == -2)) &&
                   ((*(uint *)((long)plVar22 + 0x1c) >> 4 & 1) == 0)) {
                  puVar20 = param_3 + 0x68;
                  lVar31 = plVar22[6];
                  puVar26 = puVar20 + (ulong)*(uint *)(param_3 + 0x67) * 6;
                  for (; puVar20 != puVar26; puVar20 = puVar20 + 6) {
                    lVar34 = lVar31 - *(int *)((long)puVar20 + 0xc);
                    if (lVar34 < -*(int *)(param_3 + 0x1ed)) break;
                    if ((lVar31 <= *(int *)(param_3 + 0x1ed) + *(int *)(puVar20 + 1)) &&
                       ((*(char *)((long)param_3 + 0xf6c) != '\0' ||
                        (lVar34 <= *(int *)((long)param_3 + 0xf64))))) {
                      plVar22[8] = puVar20[4];
                      *(uint *)((long)plVar22 + 0x1c) = *(uint *)((long)plVar22 + 0x1c) | 0x30;
                    }
                  }
                  puVar20 = param_3 + (ulong)*(uint *)(param_3 + 200) * 6 + 0xc3;
                  puVar26 = puVar20 + (ulong)*(uint *)(param_3 + 200) * -6;
                  for (; puVar20 != puVar26; puVar20 = puVar20 + -6) {
                    if (*(int *)(puVar20 + 1) - lVar31 < (long)-*(int *)(param_3 + 0x1ed)) break;
                    if ((*(int *)((long)puVar20 + 0xc) - *(int *)(param_3 + 0x1ed) <= lVar31) &&
                       ((*(char *)((long)param_3 + 0xf6c) != '\0' ||
                        (*(int *)(puVar20 + 1) - lVar31 < (long)*(int *)((long)param_3 + 0xf64)))))
                    {
                      plVar22[8] = puVar20[5];
                      *(uint *)((long)plVar22 + 0x1c) = *(uint *)((long)plVar22 + 0x1c) | 0x30;
                    }
                  }
                }
              }
            }
            uVar11 = local_b0[lVar29 * 0x33 + 0x32];
            plVar22 = local_d0;
            while( true ) {
              uVar18 = local_c0;
              plVar13 = local_d0;
              if (plVar19 == plVar22) break;
              piVar16 = (int *)plVar22[5];
              if (piVar16 != (int *)0x0) {
                lVar31 = *(long *)(piVar16 + 2);
                if ((*(uint *)((long)plVar22 + 0x1c) >> 9 & 1) == 0) {
                  if ((*(uint *)((long)plVar22 + 0x1c) >> 10 & 1) != 0) {
                    lVar34 = *(long *)(piVar16 + 4);
LAB_0014b70c:
                    lVar31 = lVar34 + lVar31;
                    goto LAB_0014b6ec;
                  }
                  lVar34 = plVar22[6] - (long)*piVar16;
                  if (lVar34 < 1) {
                    lVar34 = FT_MulFix(lVar34,uVar11);
                  }
                  else {
                    if (piVar16[1] <= lVar34) {
                      lVar31 = lVar31 + *(long *)(piVar16 + 4);
                      lVar34 = FT_MulFix(lVar34 - piVar16[1],uVar11);
                      goto LAB_0014b70c;
                    }
                    lVar34 = FT_MulDiv();
                  }
                  plVar22[8] = lVar34 + lVar31;
                }
                else {
LAB_0014b6ec:
                  plVar22[8] = lVar31;
                }
                *(uint *)((long)plVar22 + 0x1c) = *(uint *)((long)plVar22 + 0x1c) | 0x20;
              }
              plVar22 = plVar22 + 9;
            }
            uVar8 = 0;
            plVar22 = local_d0 + (ulong)local_d8 * 9;
            for (plVar19 = local_d0; plVar19 < plVar22; plVar19 = plVar19 + 9) {
              uVar8 = uVar8 + (*(uint *)((long)plVar19 + 0x1c) >> 4 & 1);
            }
            if (uVar8 != 0) {
              uVar11 = local_b0[lVar29 * 0x33 + 0x32];
              if (uVar8 < 0x11) {
                puVar12 = (ulong *)local_158;
              }
              else {
                puVar12 = (ulong *)FUN_0012f138(local_c0,8,0,uVar8,0,local_158);
                if (local_158[0] != 0) goto LAB_0014b06c;
              }
              uVar8 = 0;
              for (plVar19 = plVar13; plVar19 < plVar22; plVar19 = plVar19 + 9) {
                if ((*(uint *)((long)plVar19 + 0x1c) >> 4 & 1) != 0) {
                  puVar17 = puVar12 + uVar8;
                  while ((puVar12 < puVar17 && (plVar19[6] < *(long *)(puVar17[-1] + 0x30)))) {
                    *puVar17 = puVar17[-1];
                    puVar17 = puVar17 + -1;
                  }
                  uVar8 = uVar8 + 1;
                  *puVar17 = (ulong)plVar19;
                }
              }
              for (; plVar13 < plVar22; plVar13 = plVar13 + 9) {
                if ((*(uint *)((long)plVar13 + 0x1c) >> 4 & 1) == 0) {
                  if ((*(uint *)(plVar13 + 3) >> 1 & 1) != 0) {
                    if ((((char)plVar13[4] == '\x04') ||
                        (*(char *)((long)plVar13 + 0x21) != (char)plVar13[4])) ||
                       ((plVar13[3] & 0x4000000004U) == 0)) goto LAB_0014b8d8;
                    *(uint *)(plVar13 + 3) = *(uint *)(plVar13 + 3) & 0xfffffffd;
                  }
                  lVar34 = plVar13[6];
                  lVar31 = 0;
                  do {
                    uVar9 = (uint)lVar31;
                    if (uVar8 <= uVar9) break;
                    puVar17 = puVar12 + lVar31;
                    lVar31 = lVar31 + 1;
                  } while (*(long *)(*puVar17 + 0x30) <= lVar34);
                  if (uVar9 == 0) {
                    uVar35 = *puVar12;
LAB_0014b838:
                    lVar36 = *(long *)(uVar35 + 0x40);
                    lVar31 = FT_MulFix(lVar34 - *(long *)(uVar35 + 0x30),uVar11);
                    lVar36 = lVar36 + lVar31;
LAB_0014b858:
                    plVar13[8] = lVar36;
                  }
                  else {
                    uVar2 = uVar8;
                    while ((uVar2 != 0 && (lVar34 <= *(long *)(puVar12[uVar2 - 1] + 0x30)))) {
                      uVar2 = uVar2 - 1;
                    }
                    if (uVar2 == uVar8) {
                      uVar35 = puVar12[uVar8 - 1];
                      goto LAB_0014b838;
                    }
                    uVar35 = puVar12[uVar9 - 1];
                    lVar31 = *(long *)(uVar35 + 0x30);
                    if (lVar31 == lVar34) {
                      lVar36 = *(long *)(uVar35 + 0x40);
                      goto LAB_0014b858;
                    }
                    lVar21 = *(long *)(puVar12[uVar2] + 0x30);
                    lVar23 = *(long *)(puVar12[uVar2] + 0x40);
                    if (lVar21 != lVar34) {
                      lVar36 = *(long *)(uVar35 + 0x40);
                      lVar31 = FT_MulDiv(lVar34 - lVar31,lVar23 - lVar36,lVar21 - lVar31);
                      lVar36 = lVar36 + lVar31;
                      goto LAB_0014b858;
                    }
                    plVar13[8] = lVar23;
                  }
                  *(uint *)((long)plVar13 + 0x1c) = *(uint *)((long)plVar13 + 0x1c) | 0x20;
                }
LAB_0014b8d8:
              }
              if (puVar12 != (ulong *)local_158) {
                FUN_0012d9b8(uVar18,puVar12);
              }
            }
LAB_0014b06c:
            puVar32 = (uint *)(local_c8 + 1);
            uVar11 = local_b0[lVar29 * 0x33 + 0x32];
            local_1a0 = local_b0[lVar29 * 0x33 + 0x33];
            puVar1 = puVar32 + (ulong)local_d4 * 4;
            for (; puVar1 != puVar32; puVar32 = puVar32 + 4) {
              uVar10 = *(ulong *)(puVar32 + -2);
              uVar8 = 0;
              uVar30 = 0;
              uVar33 = uVar10 + (ulong)*puVar32 * 0x48;
              for (uVar35 = uVar10; uVar35 < uVar33; uVar35 = uVar35 + 0x48) {
                if ((*(uint *)(uVar35 + 0x1c) >> 5 & 1) != 0) {
                  uVar8 = uVar8 + 1;
                  if (uVar30 == 0) {
                    uVar30 = uVar35;
                  }
                }
              }
              if (uVar8 < 2) {
                if (uVar8 == 1) {
                  local_1a0 = *(long *)(uVar30 + 0x40);
                  lVar29 = FT_MulFix(*(undefined8 *)(uVar30 + 0x30),uVar11);
                  local_1a0 = local_1a0 - lVar29;
                }
                for (; uVar10 < uVar33; uVar10 = uVar10 + 0x48) {
                  if (uVar30 != uVar10) {
                    lVar29 = FT_MulFix(*(undefined8 *)(uVar10 + 0x30),uVar11);
                    *(long *)(uVar10 + 0x40) = lVar29 + local_1a0;
                  }
                }
              }
              else {
                uVar35 = uVar30;
                do {
                  do {
                    uVar10 = uVar35;
                    uVar35 = *(ulong *)(uVar10 + 8);
                    if (uVar30 == uVar35) goto LAB_0014b954;
                  } while ((*(uint *)(uVar35 + 0x1c) >> 5 & 1) != 0);
                  do {
                    uVar35 = *(ulong *)(uVar35 + 8);
                  } while ((*(uint *)(uVar35 + 0x1c) >> 5 & 1) == 0);
                  lVar29 = *(long *)(uVar35 + 0x30);
                  lVar34 = *(long *)(uVar10 + 0x30);
                  lVar31 = *(long *)(uVar35 + 0x40);
                  lVar36 = *(long *)(uVar10 + 0x40);
                  if (lVar29 < lVar34) {
                    local_178 = lVar34 - lVar29;
                    lVar23 = lVar36 - lVar31;
LAB_0014ba38:
                    local_198 = FT_DivFix(lVar23,local_178);
                  }
                  else {
                    local_178 = lVar29 - lVar34;
                    lVar23 = lVar31 - lVar36;
                    lVar29 = lVar34;
                    lVar31 = lVar36;
                    if (local_178 != 0) goto LAB_0014ba38;
                    local_198 = 0x10000;
                  }
                  uVar10 = *(ulong *)(uVar10 + 8);
                  do {
                    lVar34 = *(long *)(uVar10 + 0x30) - lVar29;
                    if (lVar34 < 1) {
                      uVar18 = uVar11;
LAB_0014ba18:
                      lVar34 = FT_MulFix(lVar34,uVar18);
                      lVar34 = lVar34 + lVar31;
                    }
                    else {
                      if (lVar34 < local_178) {
                        uVar18 = local_198;
                        goto LAB_0014ba18;
                      }
                      lVar34 = FT_MulFix(lVar34 - local_178,uVar11);
                      lVar34 = lVar23 + lVar31 + lVar34;
                    }
                    *(long *)(uVar10 + 0x40) = lVar34;
                    uVar10 = *(ulong *)(uVar10 + 8);
                  } while (uVar35 != uVar10);
                } while (uVar30 != uVar35);
              }
LAB_0014b954:
            }
            lVar29 = *(long *)(local_b8 + 4);
            lVar31 = *(long *)(local_b8 + 8);
            bVar14 = 0x20;
            if (iVar7 != 0) {
              bVar14 = 0x40;
            }
            plVar19 = local_d0;
            for (uVar8 = 0; uVar8 < local_d8; uVar8 = uVar8 + 1) {
              uVar35 = (ulong)uVar8;
              if (iVar7 == 0) {
                *(long *)(lVar29 + uVar35 * 0x10) = plVar19[8];
              }
              else {
                *(long *)(lVar29 + uVar35 * 0x10 + 8) = plVar19[8];
              }
              if ((*(uint *)((long)plVar19 + 0x1c) >> 4 & 1) != 0) {
                *(byte *)(lVar31 + uVar35) = bVar14 | *(byte *)(lVar31 + uVar35);
              }
              plVar19 = plVar19 + 9;
            }
            if (bVar4) {
              FUN_00149678(local_b0,lVar24,uVar28,0,0);
            }
            puVar27 = puVar27 + 0x12;
            if (iVar7 != 0) break;
            iVar7 = 1;
          } while( true );
        }
        goto LAB_0014bae0;
      }
    }
  }
  local_18c = local_158[0];
LAB_0014bae0:
  uVar28 = local_c0;
  FUN_00149cdc(auStack_60,local_c0);
  FUN_00149cdc(local_a8,uVar28);
  FUN_0012d9b8(uVar28,local_d0);
  local_d0 = (long *)0x0;
  FUN_0012d9b8(uVar28,local_c8);
  return local_18c;
LAB_0014b3f4:
  plVar13 = plVar25;
  goto LAB_0014b2e8;
}

