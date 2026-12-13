// 功能：功能未能确认；可见对 _dl_debug_printf、check_match 的调用。
// rea decompile_all
// name: do_lookup_x
// address: 0x108488
// body: available
// range: 0x108488-0x108f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108ed0 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x108f38 to 0x116448 _exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
do_lookup_x(byte *param_1,ulong param_2,ulong *param_3,undefined8 param_4,long *param_5,
           long *param_6,ulong param_7,long param_8,undefined4 param_9,long param_10,uint param_11,
           long param_12)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  long lVar11;
  ulong uVar12;
  uint *puVar13;
  ulong uVar14;
  uint *puVar15;
  ulong uVar16;
  ulong uVar17;
  byte bVar18;
  byte *pbVar19;
  uint *puVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  long lVar27;
  long lVar28;
  uint *local_18;
  int local_c;
  uint *local_8;
  
  uVar4 = *(uint *)(param_6 + 1);
  lVar27 = *param_6;
  do {
    lVar23 = *(long *)(*(long *)(lVar27 + param_7 * 8) + 0x28);
    if ((lVar23 != param_10) &&
       ((((param_11 >> 1 & 1) == 0 || ((*(byte *)(lVar23 + 0x314) & 3) != 0)) &&
        ((*(byte *)(lVar23 + 0x315) >> 5 & 1) == 0)))) {
      if ((_rtld_global_ro >> 3 & 1) != 0) {
        if (**(char **)(lVar23 + 8) == '\0') {
          pcVar1 = "<main program>";
          if ((char *)*_dl_argv != (char *)0x0) {
            pcVar1 = (char *)*_dl_argv;
          }
          _dl_debug_printf("symbol=%s;  lookup in file=%s [%lu]\n",param_1,pcVar1,
                           *(undefined8 *)(lVar23 + 0x30));
        }
        else {
          _dl_debug_printf("symbol=%s;  lookup in file=%s [%lu]\n",param_1,*(char **)(lVar23 + 8),
                           *(undefined8 *)(lVar23 + 0x30));
        }
      }
      uVar24 = *(uint *)(lVar23 + 0x2ec);
      if (uVar24 != 0) {
        local_c = 0;
        local_8 = (uint *)0x0;
        lVar22 = *(long *)(*(long *)(lVar23 + 0x70) + 8);
        lVar21 = *(long *)(*(long *)(lVar23 + 0x68) + 8);
        uVar26 = (uint)param_2;
        if (*(long *)(lVar23 + 0x2f8) == 0) {
          uVar17 = (ulong)uVar24;
          uVar16 = *param_3;
          if (uVar16 == 0xffffffff) {
            lVar11 = 0;
            uVar16 = (ulong)*param_1;
            if (uVar16 != 0) {
              if (param_1[1] != 0) {
                uVar16 = (ulong)param_1[1] + uVar16 * 0x10;
                if (param_1[2] != 0) {
                  uVar16 = (ulong)param_1[2] + uVar16 * 0x10;
                  if (param_1[3] != 0) {
                    uVar16 = (ulong)param_1[3] + uVar16 * 0x10;
                    if (param_1[4] != 0) {
                      uVar16 = (ulong)param_1[4] + uVar16 * 0x10;
                      pbVar19 = param_1 + 5;
                      bVar18 = param_1[5];
                      if (bVar18 != 0) {
                        do {
                          uVar16 = (ulong)bVar18 + uVar16 * 0x10;
                          pbVar19 = pbVar19 + 1;
                          bVar18 = *pbVar19;
                          uVar16 = uVar16 ^ uVar16 >> 0x18 & 0xf0;
                        } while (bVar18 != 0);
                      }
                      uVar16 = uVar16 & 0xfffffff;
                    }
                  }
                }
              }
              uVar12 = 0;
              if (uVar17 != 0) {
                uVar12 = uVar16 / uVar17;
              }
              lVar11 = (uVar16 - uVar12 * uVar17) * 4;
            }
            *param_3 = uVar16;
          }
          else {
            uVar12 = 0;
            if (uVar17 != 0) {
              uVar12 = uVar16 / uVar17;
            }
            lVar11 = (uVar16 - uVar12 * uVar17) * 4;
          }
          uVar24 = *(uint *)(*(long *)(lVar23 + 0x308) + lVar11);
          if (uVar24 == 0) goto LAB_00108584;
          do {
            puVar10 = (uint *)check_match(param_1,param_4,param_8,param_9,param_11,
                                          lVar22 + (ulong)uVar24 * 0x18,uVar24,lVar21,lVar23,
                                          &local_8,&local_c);
            if (puVar10 != (uint *)0x0) goto LAB_001087c0;
            uVar24 = *(uint *)(*(long *)(lVar23 + 0x300) + (ulong)uVar24 * 4);
          } while (uVar24 != 0);
LAB_00108a4c:
          if (local_c != 1) goto LAB_00108584;
          uVar24 = 0;
          puVar10 = local_8;
          if (local_8 == (uint *)0x0) goto LAB_00108584;
LAB_001087c0:
          if (((param_12 == 0) && ((*(byte *)(lVar23 + 0x314) & 3) == 0 && param_11 == 4)) &&
             ((*(long *)(lVar23 + 0x78) != 0 &&
              ((*(long *)(lVar23 + 0x80) != 0 &&
               (uVar16 = *(ulong *)(*(long *)(lVar23 + 0x80) + 8), uVar16 != 0)))))) {
            lVar11 = *(long *)(*(long *)(lVar23 + 0x78) + 8);
            iVar8 = (int)(uVar16 / 0x18);
            if (iVar8 != 0) {
              lVar28 = lVar11 + 0x18;
              do {
                uVar16 = *(ulong *)(lVar11 + 8) & 0xffffffff;
                bVar18 = uVar16 == 0x402 || uVar16 - 0x404 < 4;
                if (uVar16 == 0x400) {
                  bVar18 = bVar18 | 2;
                  bVar7 = 0;
LAB_001088cc:
                  if (((bVar7 | bVar18) == 2) &&
                     (iVar9 = strcmp((char *)(lVar21 + (ulong)*(uint *)(lVar22 + (*(ulong *)(lVar11 
                                                  + 8) >> 0x20) * 0x18)),(char *)param_1),
                     iVar9 == 0)) {
                    bVar6 = uVar24 == 0;
                    goto LAB_00108588;
                  }
                }
                else {
                  bVar7 = 4;
                  if (uVar16 == 0x401) goto LAB_001088cc;
                }
                lVar11 = lVar11 + 0x18;
              } while (lVar11 != lVar28 + (ulong)(iVar8 - 1) * 0x18);
            }
          }
          if ((*(byte *)((long)puVar10 + 5) & 3) - 1 < 2) {
LAB_001087fc:
            bVar6 = uVar24 == 0;
          }
          else {
            bVar18 = (byte)puVar10[1] >> 4;
            if (bVar18 != 2) {
              if (bVar18 == 10) {
                lVar22 = *(long *)(lVar23 + 0x30);
                lVar11 = lVar22 * 0x98;
                lVar27 = lVar11 + 0x12c058;
                (*DAT_0012cfb8)();
                puVar13 = (uint *)(&DAT_0012c088)[lVar22 * 0x13];
                uVar16 = *(ulong *)(&DAT_0012c090 + lVar11);
                if (puVar13 != (uint *)0x0) {
                  uVar12 = uVar16 - 2;
                  uVar17 = 0;
                  if (uVar16 != 0) {
                    uVar17 = param_2 / uVar16;
                  }
                  uVar14 = 0;
                  if (uVar12 != 0) {
                    uVar14 = param_2 / uVar12;
                  }
                  uVar25 = param_2 - uVar17 * uVar16;
                  lVar11 = (param_2 - uVar14 * uVar12) + 1;
                  lVar28 = lVar11 * 0x20;
                  uVar17 = uVar25;
                  do {
                    puVar20 = puVar13 + uVar17 * 8;
                    do {
                      if (param_2 != *puVar20) {
                        if (*(char **)(puVar20 + 2) != (char *)0x0) goto LAB_001089dc;
                        uVar17 = uVar16;
                        local_18 = puVar13;
                        if ((ulong)(*(long *)(&DAT_0012c098 + lVar22 * 0x98) * 4) < uVar16 * 3)
                        goto LAB_00108aa8;
                        uVar17 = _dl_higher_prime_number(uVar16 + 1);
                        local_18 = calloc(0x20,uVar17);
                        if (local_18 != (uint *)0x0) {
                          uVar12 = uVar17 - 2;
                          if (uVar16 != 0) {
                            puVar20 = puVar13;
                            do {
                              lVar11 = *(long *)(puVar20 + 2);
                              if (lVar11 != 0) {
                                uVar2 = *(undefined8 *)(puVar20 + 4);
                                uVar3 = *(undefined8 *)(puVar20 + 6);
                                uVar14 = (ulong)*puVar20;
                                uVar25 = 0;
                                if (uVar12 != 0) {
                                  uVar25 = uVar14 / uVar12;
                                }
                                uVar5 = 0;
                                if (uVar17 != 0) {
                                  uVar5 = uVar14 / uVar17;
                                }
                                lVar28 = (uVar14 - uVar25 * uVar12) + 1;
                                uVar14 = uVar14 - uVar5 * uVar17;
                                do {
                                  puVar15 = local_18 + uVar14 * 8;
                                  do {
                                    if (*(long *)(puVar15 + 2) == 0) {
                                      *puVar15 = *puVar20;
                                      *(long *)(puVar15 + 2) = lVar11;
                                      *(undefined8 *)(puVar15 + 4) = uVar2;
                                      *(undefined8 *)(puVar15 + 6) = uVar3;
                                      goto LAB_00108df0;
                                    }
                                    uVar14 = uVar14 + lVar28;
                                    puVar15 = puVar15 + lVar28 * 8;
                                  } while (uVar14 < uVar17);
                                  uVar14 = uVar14 - uVar17;
                                } while( true );
                              }
LAB_00108df0:
                              puVar20 = puVar20 + 8;
                            } while (puVar13 + uVar16 * 8 != puVar20);
                          }
                          lVar11 = lVar22 * 0x98;
                          (**(code **)(&DAT_0012c0a0 + lVar11))(puVar13);
                          (&DAT_0012c088)[lVar22 * 0x13] = local_18;
                          *(ulong *)(&DAT_0012c090 + lVar11) = uVar17;
                          uVar16 = 0;
                          if (uVar12 != 0) {
                            uVar16 = param_2 / uVar12;
                          }
                          uVar14 = 0;
                          if (uVar17 != 0) {
                            uVar14 = param_2 / uVar17;
                          }
                          *(code **)(&DAT_0012c0a0 + lVar11) = free;
                          lVar11 = (param_2 - uVar16 * uVar12) + 1;
                          uVar25 = param_2 - uVar14 * uVar17;
                          lVar28 = lVar11 * 0x20;
                          goto LAB_00108aa8;
                        }
                        goto LAB_00108f10;
                      }
                      iVar8 = strcmp(*(char **)(puVar20 + 2),(char *)param_1);
                      if (iVar8 == 0) {
                        if ((param_11 & 2) == 0) {
                          lVar23 = *(long *)(puVar20 + 6);
                          *param_5 = *(long *)(puVar20 + 4);
                          param_5[1] = lVar23;
                        }
                        else {
                          *param_5 = (long)puVar10;
                          param_5[1] = lVar23;
                        }
                        (*DAT_0012cfc0)(lVar27);
                        return 1;
                      }
LAB_001089dc:
                      uVar17 = uVar17 + lVar11;
                      puVar20 = puVar20 + lVar11 * 8;
                    } while (uVar17 < uVar16);
                    uVar17 = uVar17 - uVar16;
                  } while( true );
                }
                if (uVar16 != 0) {
                  if ((_rtld_global_ro >> 0xb & 1) == 0) {
                    /* WARNING: Subroutine does not return */
                    __assert_fail("GLRO(dl_debug_mask) & DL_DEBUG_PRELINK","dl-lookup.c",0x131,
                                  "do_lookup_unique");
                  }
LAB_00108b18:
                  (*DAT_0012cfc0)(lVar27);
                  *param_5 = (long)puVar10;
                  param_5[1] = lVar23;
                  return 1;
                }
                local_18 = calloc(0x20,0x1f);
                if (local_18 == (uint *)0x0) {
LAB_00108f10:
                  (*DAT_0012cfc0)(lVar27);
                  _dl_dprintf(2,"out of memory\n");
                    /* WARNING: Subroutine does not return */
                  _exit(0x7f);
                }
                (&DAT_0012c088)[lVar22 * 0x13] = local_18;
                *(undefined8 *)(&DAT_0012c090 + lVar11) = 0x1f;
                uVar17 = 0x1f;
                *(code **)(&DAT_0012c0a0 + lVar11) = free;
                lVar11 = (long)param_2 % 0x1d + 1;
                uVar25 = param_2 % 0x1f;
                lVar28 = lVar11 * 0x20;
LAB_00108aa8:
                uVar4 = *puVar10;
                if ((param_11 & 2) == 0) {
                  do {
                    puVar13 = local_18 + uVar25 * 8;
                    do {
                      if (*(long *)(puVar13 + 2) == 0) {
                        bVar18 = *(byte *)(lVar23 + 0x314);
                        *puVar13 = uVar26;
                        *(ulong *)(puVar13 + 2) = lVar21 + (ulong)uVar4;
                        *(uint **)(puVar13 + 4) = puVar10;
                        *(long *)(puVar13 + 6) = lVar23;
                        if ((bVar18 & 3) == 2) {
                          *(uint *)(lVar23 + 0x3d4) = *(uint *)(lVar23 + 0x3d4) | 8;
                        }
                        goto LAB_00108af0;
                      }
                      uVar25 = uVar25 + lVar11;
                      puVar13 = (uint *)((long)puVar13 + lVar28);
                    } while (uVar25 < uVar17);
                    uVar25 = uVar25 - uVar17;
                  } while( true );
                }
                do {
                  puVar13 = local_18 + uVar25 * 8;
                  do {
                    if (*(long *)(puVar13 + 2) == 0) {
                      *(ulong *)(puVar13 + 2) = lVar21 + (ulong)uVar4;
                      *(undefined8 *)(puVar13 + 4) = param_4;
                      *puVar13 = uVar26;
                      *(long *)(puVar13 + 6) = param_12;
LAB_00108af0:
                      *(long *)(&DAT_0012c098 + lVar22 * 0x98) =
                           *(long *)(&DAT_0012c098 + lVar22 * 0x98) + 1;
                      goto LAB_00108b18;
                    }
                    uVar25 = uVar25 + lVar11;
                    puVar13 = (uint *)((long)puVar13 + lVar28);
                  } while (uVar25 < uVar17);
                  uVar25 = uVar25 - uVar17;
                } while( true );
              }
              if (bVar18 == 1) goto LAB_00108814;
              goto LAB_001087fc;
            }
            if (DAT_0012bd14 == 0) {
LAB_00108814:
              *param_5 = (long)puVar10;
              param_5[1] = lVar23;
              return 1;
            }
            bVar6 = uVar24 == 0;
            if (*param_5 == 0) {
              *param_5 = (long)puVar10;
              param_5[1] = lVar23;
            }
          }
        }
        else {
          uVar16 = *(ulong *)(*(long *)(lVar23 + 0x2f8) +
                             ((ulong)*(uint *)(lVar23 + 0x2f0) & param_2 >> 6) * 8);
          if ((uVar16 >> ((uint)(param_2 >> ((ulong)*(uint *)(lVar23 + 0x2f4) & 0x3f)) & 0x3f) &
               uVar16 >> (uVar26 & 0x3f) & 1) != 0) {
            uVar17 = (ulong)uVar24;
            uVar16 = 0;
            if (uVar17 != 0) {
              uVar16 = param_2 / uVar17;
            }
            uVar24 = *(uint *)(*(long *)(lVar23 + 0x300) + (param_2 - uVar16 * uVar17) * 4);
            if (uVar24 != 0) {
              puVar13 = (uint *)(*(long *)(lVar23 + 0x308) + (ulong)uVar24 * 4);
              do {
                uVar16 = (ulong)*puVar13;
                if ((uVar16 ^ param_2) >> 1 == 0) {
                  uVar16 = (long)puVar13 - *(long *)(lVar23 + 0x308) >> 2;
                  puVar10 = (uint *)check_match(param_1,param_4,param_8,param_9,param_11,
                                                lVar22 + (uVar16 & 0xffffffff) * 0x18,uVar16,lVar21,
                                                lVar23,&local_8,&local_c);
                  if (puVar10 != (uint *)0x0) {
                    uVar24 = (uint)uVar16;
                    goto LAB_001087c0;
                  }
                  uVar16 = (ulong)*puVar13;
                }
                puVar13 = puVar13 + 1;
              } while ((uVar16 & 1) == 0);
              goto LAB_00108a4c;
            }
          }
LAB_00108584:
          bVar6 = true;
        }
LAB_00108588:
        if (((param_8 != 0 && bVar6) && (*(long *)(param_8 + 0x10) != 0)) &&
           (iVar8 = _dl_name_match_p(*(long *)(param_8 + 0x10),lVar23), iVar8 != 0)) {
          return 0xffffffff;
        }
      }
    }
    param_7 = param_7 + 1;
    if (uVar4 <= param_7) {
      return 0;
    }
  } while( true );
}

