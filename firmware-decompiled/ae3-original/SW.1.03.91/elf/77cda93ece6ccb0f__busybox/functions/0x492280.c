// 功能：功能未能确认；可见对 UndefinedInstructionException 的调用。
// rea decompile_all
// name: FUN_00492280
// address: 0x492280
// body: available
// range: 0x492280-0x4923eb inclusive
// range: 0x4923f0-0x492433 inclusive
// range: 0x492438-0x492483 inclusive
// range: 0x492488-0x4927db inclusive
// range: 0x4927e0-0x49284b inclusive
// range: 0x492850-0x492913 inclusive
// range: 0x492918-0x4929ab inclusive
// range: 0x4929b0-0x492bf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004928b4) */
/* WARNING: Removing unreachable block (ram,0x004926c8) */
/* WARNING: Removing unreachable block (ram,0x00492bac) */
/* WARNING: Removing unreachable block (ram,0x004927a8) */

undefined8
FUN_00492280(byte *param_1,ulong param_2,ulong *param_3,undefined8 param_4,long *param_5,
            long *param_6,ulong param_7,long param_8,undefined4 param_9,long param_10,uint param_11,
            undefined8 param_12)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  uint *puVar12;
  long lVar13;
  uint *puVar14;
  ulong uVar15;
  uint *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  byte bVar20;
  byte *pbVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  ulong local_50;
  uint *local_28;
  int local_c;
  uint *local_8;
  
  uVar3 = *(uint *)(param_6 + 1);
  lVar25 = *param_6;
  do {
    lVar26 = *(long *)(*(long *)(lVar25 + param_7 * 8) + 0x28);
    if ((lVar26 != param_10) &&
       ((((param_11 >> 1 & 1) == 0 || ((*(byte *)(lVar26 + 0x314) & 3) != 0)) &&
        ((*(byte *)(lVar26 + 0x315) >> 5 & 1) == 0)))) {
      if ((DAT_00529e38 >> 3 & 1) != 0) {
        pcVar11 = *(char **)(lVar26 + 8);
        if ((*pcVar11 == '\0') && (pcVar11 = *(char **)PTR_PTR_00526890, pcVar11 == (char *)0x0)) {
          pcVar11 = "<main program>";
        }
        FUN_00495cd0("symbol=%s;  lookup in file=%s [%lu]\n",param_1,pcVar11,
                     *(undefined8 *)(lVar26 + 0x30));
      }
      uVar24 = *(uint *)(lVar26 + 0x2ec);
      if (uVar24 != 0) {
        local_c = 0;
        local_8 = (uint *)0x0;
        lVar9 = *(long *)(*(long *)(lVar26 + 0x70) + 8);
        lVar10 = *(long *)(*(long *)(lVar26 + 0x68) + 8);
        uVar23 = (uint)param_2;
        if (*(long *)(lVar26 + 0x2f8) == 0) {
          uVar17 = *param_3;
          if (uVar17 == 0xffffffff) {
            lVar13 = 0;
            uVar17 = (ulong)*param_1;
            if (uVar17 != 0) {
              if (param_1[1] != 0) {
                uVar17 = (ulong)param_1[1] + uVar17 * 0x10;
                if (param_1[2] != 0) {
                  uVar17 = (ulong)param_1[2] + uVar17 * 0x10;
                  if (param_1[3] != 0) {
                    uVar17 = (ulong)param_1[3] + uVar17 * 0x10;
                    if (param_1[4] != 0) {
                      uVar17 = (ulong)param_1[4] + uVar17 * 0x10;
                      pbVar21 = param_1 + 5;
                      bVar20 = param_1[5];
                      if (bVar20 != 0) {
                        do {
                          uVar17 = (ulong)bVar20 + uVar17 * 0x10;
                          pbVar21 = pbVar21 + 1;
                          bVar20 = *pbVar21;
                          uVar17 = uVar17 ^ (uVar17 & 0xf0000000) >> 0x18;
                        } while (bVar20 != 0);
                      }
                      uVar17 = uVar17 & 0xfffffff;
                      uVar18 = (ulong)uVar24;
                      uVar19 = 0;
                      if (uVar18 != 0) {
                        uVar19 = uVar17 / uVar18;
                      }
                      lVar13 = (uVar17 - uVar19 * uVar18) * 4;
                      goto LAB_00492b50;
                    }
                  }
                }
              }
              uVar18 = (ulong)uVar24;
              uVar19 = 0;
              if (uVar18 != 0) {
                uVar19 = uVar17 / uVar18;
              }
              lVar13 = (uVar17 - uVar19 * uVar18) * 4;
            }
LAB_00492b50:
            *param_3 = uVar17;
          }
          else {
            uVar18 = (ulong)uVar24;
            uVar19 = 0;
            if (uVar18 != 0) {
              uVar19 = uVar17 / uVar18;
            }
            lVar13 = (uVar17 - uVar19 * uVar18) * 4;
          }
          uVar24 = *(uint *)(*(long *)(lVar26 + 0x308) + lVar13);
          if (uVar24 == 0) goto LAB_00492390;
          do {
            puVar12 = (uint *)FUN_004920f0(param_1,param_4,param_8,param_9,param_11,
                                           lVar9 + (ulong)uVar24 * 0x18,uVar24,lVar10,lVar26,
                                           &local_8,&local_c);
            if (puVar12 != (uint *)0x0) {
              bVar20 = (byte)puVar12[1] >> 4;
              if (bVar20 == 2) goto LAB_00492620;
              if (bVar20 == 10) goto LAB_004926a8;
              if (bVar20 == 1) goto LAB_004925f4;
              goto LAB_004923bc;
            }
            uVar24 = *(uint *)(*(long *)(lVar26 + 0x300) + (ulong)uVar24 * 4);
          } while (uVar24 != 0);
LAB_00492664:
          if ((local_c != 1) || (local_8 == (uint *)0x0)) goto LAB_00492390;
          uVar24 = 0;
          puVar12 = local_8;
LAB_0049267c:
          bVar20 = (byte)puVar12[1] >> 4;
          if (bVar20 == 2) {
LAB_00492620:
            if (DAT_00529e4c == 0) {
LAB_004925f4:
              *param_5 = (long)puVar12;
              param_5[1] = lVar26;
              return 1;
            }
            bVar7 = uVar24 == 0;
            if (*param_5 == 0) {
              *param_5 = (long)puVar12;
              param_5[1] = lVar26;
            }
          }
          else {
            if (bVar20 == 10) {
LAB_004926a8:
              lVar9 = *(long *)(lVar26 + 0x30);
              lVar25 = lVar9 * 0x98;
              puVar14 = *(uint **)(&DAT_00526820 + lVar25);
              uVar17 = *(ulong *)(&DAT_00526828 + lVar25);
              if (puVar14 != (uint *)0x0) {
                uVar19 = 0;
                if (uVar17 != 0) {
                  uVar19 = param_2 / uVar17;
                }
                local_50 = uVar17 - 2;
                uVar18 = 0;
                if (local_50 != 0) {
                  uVar18 = param_2 / local_50;
                }
                uVar19 = param_2 - uVar19 * uVar17;
                lVar25 = (param_2 - uVar18 * local_50) + 1;
                do {
                  puVar22 = puVar14 + uVar19 * 8;
                  do {
                    if (param_2 != *puVar22) {
                      if (*(long *)(puVar22 + 2) != 0) goto LAB_00492764;
                      uVar19 = uVar17;
                      local_28 = puVar14;
                      if ((ulong)(*(long *)(&DAT_00526830 + lVar9 * 0x98) * 4) < uVar17 * 3)
                      goto LAB_00492810;
                      uVar19 = FUN_00495ec0(uVar17 + 1);
                      local_28 = (uint *)FUN_00438368(0x20,uVar19);
                      if (local_28 != (uint *)0x0) {
                        if (uVar17 != 0) {
                          uVar18 = uVar19 - 2;
                          puVar22 = puVar14;
                          do {
                            lVar25 = *(long *)(puVar22 + 2);
                            if (lVar25 != 0) {
                              uVar1 = *(undefined8 *)(puVar22 + 4);
                              uVar2 = *(undefined8 *)(puVar22 + 6);
                              uVar15 = (ulong)*puVar22;
                              uVar4 = 0;
                              if (uVar18 != 0) {
                                uVar4 = uVar15 / uVar18;
                              }
                              uVar5 = 0;
                              if (uVar19 != 0) {
                                uVar5 = uVar15 / uVar19;
                              }
                              lVar13 = (uVar15 - uVar4 * uVar18) + 1;
                              uVar15 = uVar15 - uVar5 * uVar19;
                              do {
                                puVar16 = local_28 + uVar15 * 8;
                                do {
                                  if (*(long *)(puVar16 + 2) == 0) {
                                    *puVar16 = *puVar22;
                                    *(long *)(puVar16 + 2) = lVar25;
                                    *(undefined8 *)(puVar16 + 4) = uVar1;
                                    *(undefined8 *)(puVar16 + 6) = uVar2;
                                    goto LAB_004929d4;
                                  }
                                  uVar15 = uVar15 + lVar13;
                                  puVar16 = puVar16 + lVar13 * 8;
                                } while (uVar15 < uVar19);
                                uVar15 = uVar15 - uVar19;
                              } while( true );
                            }
LAB_004929d4:
                            puVar22 = puVar22 + 8;
                          } while (puVar14 + uVar17 * 8 != puVar22);
                        }
                        local_50 = uVar19 - 2;
                        lVar25 = lVar9 * 0x98;
                        (**(code **)(&DAT_00526838 + lVar25))(puVar14);
                        *(uint **)(&DAT_00526820 + lVar25) = local_28;
                        *(ulong *)(&DAT_00526828 + lVar25) = uVar19;
                        *(code **)(&DAT_00526838 + lVar25) = FUN_00437fd0;
                        goto LAB_00492810;
                      }
                      goto LAB_00492ba4;
                    }
                    iVar8 = FUN_00400fc0(*(long *)(puVar22 + 2),param_1);
                    if (iVar8 == 0) {
                      if ((param_11 & 2) == 0) {
                        lVar25 = *(long *)(puVar22 + 6);
                        *param_5 = *(long *)(puVar22 + 4);
                        param_5[1] = lVar25;
                      }
                      else {
                        *param_5 = (long)puVar12;
                        param_5[1] = lVar26;
                      }
                      return 1;
                    }
LAB_00492764:
                    uVar19 = uVar19 + lVar25;
                    puVar22 = puVar22 + lVar25 * 8;
                  } while (uVar19 < uVar17);
                  uVar19 = uVar19 - uVar17;
                } while( true );
              }
              local_28 = (uint *)FUN_00438368(0x20,0x1f);
              if (local_28 == (uint *)0x0) {
LAB_00492ba4:
                FUN_00495de0(2,"out of memory\n");
                FUN_004458b8(0x7f);
                    /* WARNING: Does not return */
                pcVar6 = (code *)UndefinedInstructionException(0,0x492bf0);
                (*pcVar6)();
              }
              uVar19 = 0x1f;
              *(uint **)(&DAT_00526820 + lVar25) = local_28;
              *(undefined8 *)(&DAT_00526828 + lVar25) = 0x1f;
              *(code **)(&DAT_00526838 + lVar25) = FUN_00437fd0;
              local_50 = 0x1d;
LAB_00492810:
              param_2 = param_2 & 0xffffffff;
              uVar3 = *puVar12;
              uVar17 = 0;
              if (local_50 != 0) {
                uVar17 = param_2 / local_50;
              }
              uVar18 = 0;
              if (uVar19 != 0) {
                uVar18 = param_2 / uVar19;
              }
              lVar25 = (param_2 - uVar17 * local_50) + 1;
              param_2 = param_2 - uVar18 * uVar19;
              if ((param_11 & 2) == 0) {
                do {
                  puVar14 = local_28 + param_2 * 8;
                  do {
                    if (*(long *)(puVar14 + 2) == 0) {
                      bVar20 = *(byte *)(lVar26 + 0x314);
                      *puVar14 = uVar23;
                      *(ulong *)(puVar14 + 2) = lVar10 + (ulong)uVar3;
                      *(uint **)(puVar14 + 4) = puVar12;
                      *(long *)(puVar14 + 6) = lVar26;
                      if ((bVar20 & 3) == 2) {
                        *(uint *)(lVar26 + 0x3d4) = *(uint *)(lVar26 + 0x3d4) | 8;
                      }
                      goto LAB_0049287c;
                    }
                    param_2 = param_2 + lVar25;
                    puVar14 = puVar14 + lVar25 * 8;
                  } while (param_2 < uVar19);
                  param_2 = param_2 - uVar19;
                } while( true );
              }
              do {
                puVar14 = local_28 + param_2 * 8;
                do {
                  if (*(long *)(puVar14 + 2) == 0) {
                    *puVar14 = uVar23;
                    *(ulong *)(puVar14 + 2) = lVar10 + (ulong)uVar3;
                    *(undefined8 *)(puVar14 + 4) = param_4;
                    *(undefined8 *)(puVar14 + 6) = param_12;
LAB_0049287c:
                    *(long *)(&DAT_00526830 + lVar9 * 0x98) =
                         *(long *)(&DAT_00526830 + lVar9 * 0x98) + 1;
                    goto LAB_004925f4;
                  }
                  param_2 = param_2 + lVar25;
                  puVar14 = puVar14 + lVar25 * 8;
                } while (param_2 < uVar19);
                param_2 = param_2 - uVar19;
              } while( true );
            }
            if (bVar20 == 1) goto LAB_004925f4;
            bVar7 = uVar24 == 0;
          }
        }
        else {
          uVar17 = *(ulong *)(*(long *)(lVar26 + 0x2f8) +
                             ((ulong)*(uint *)(lVar26 + 0x2f0) & param_2 >> 6) * 8);
          if ((uVar17 >> ((uint)(param_2 >> ((ulong)*(uint *)(lVar26 + 0x2f4) & 0x3f)) & 0x3f) &
               uVar17 >> (uVar23 & 0x3f) & 1) != 0) {
            uVar19 = (ulong)uVar24;
            uVar17 = 0;
            if (uVar19 != 0) {
              uVar17 = param_2 / uVar19;
            }
            uVar24 = *(uint *)(*(long *)(lVar26 + 0x300) + (param_2 - uVar17 * uVar19) * 4);
            if (uVar24 != 0) {
              puVar14 = (uint *)(*(long *)(lVar26 + 0x308) + (ulong)uVar24 * 4);
              do {
                uVar24 = *puVar14;
                if ((uVar24 ^ param_2) >> 1 == 0) {
                  uVar17 = (long)puVar14 - *(long *)(lVar26 + 0x308) >> 2;
                  puVar12 = (uint *)FUN_004920f0(param_1,param_4,param_8,param_9,param_11,
                                                 lVar9 + (uVar17 & 0xffffffff) * 0x18,
                                                 uVar17 & 0xffffffff,lVar10,lVar26,&local_8,&local_c
                                                );
                  if (puVar12 != (uint *)0x0) {
                    uVar24 = (uint)uVar17;
                    goto LAB_0049267c;
                  }
                  uVar24 = *puVar14;
                }
                puVar14 = puVar14 + 1;
              } while ((uVar24 & 1) == 0);
              goto LAB_00492664;
            }
          }
LAB_00492390:
          bVar7 = true;
        }
        if ((((bool)(bVar7 & param_8 != 0)) && (*(long *)(param_8 + 0x10) != 0)) &&
           (iVar8 = FUN_00495e58(*(long *)(param_8 + 0x10),lVar26), iVar8 != 0)) {
          return 0xffffffff;
        }
      }
    }
LAB_004923bc:
    param_7 = param_7 + 1;
    if (uVar3 <= param_7) {
      return 0;
    }
  } while( true );
}

