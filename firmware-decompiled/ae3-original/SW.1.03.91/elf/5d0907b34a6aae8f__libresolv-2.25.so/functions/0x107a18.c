// 功能：功能未能确认；可见对 __res_iclose、__poll 的调用。
// rea decompile_all
// name: FUN_00107a18
// address: 0x107a18
// body: available
// range: 0x107a18-0x1089bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x108948 to 0x103600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x108990 to 0x1034f0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00107a18(int *param_1,short *param_2,int param_3,short *param_4,int param_5,short *param_6,
                 int param_7,short **param_8,short **param_9,int *param_10,uint *param_11,
                 undefined4 *param_12)

{
  undefined8 uVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  size_t sVar14;
  ssize_t sVar15;
  short *__buf;
  undefined *puVar16;
  byte bVar17;
  byte bVar18;
  int *piVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong extraout_x9;
  undefined8 uVar22;
  undefined8 extraout_x10;
  long lVar23;
  long lVar24;
  int *piVar25;
  long lVar26;
  long lVar27;
  size_t sVar28;
  uint *puVar29;
  long lVar30;
  int iVar31;
  short **local_198;
  int *local_190;
  int local_174;
  uint local_160;
  uint local_154;
  uint local_f0;
  int local_ec;
  short *local_e8;
  undefined4 local_e0;
  uint local_dc;
  int local_d8;
  undefined2 local_d4;
  ushort local_d2;
  long local_d0;
  long lStack_c8;
  sockaddr asStack_c0 [2];
  short *local_a0;
  size_t sStack_98;
  short *local_90;
  long local_88;
  socklen_t local_80 [4];
  short **local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  int local_48;
  undefined8 local_40;
  undefined4 local_38;
  short **local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  int local_8;
  
  uVar12 = param_1[4];
  uVar21 = (ulong)uVar12;
  if (uVar12 == 0) {
    puVar16 = PTR_00120fa8;
    lVar23 = tpidr_el0;
    *(undefined4 *)(puVar16 + lVar23) = 3;
    return 0xffffffff;
  }
  iVar11 = 0x18;
  if (param_4 == (short *)0x0) {
    iVar11 = 0xc;
  }
  if (param_7 < iVar11) {
    puVar16 = PTR_00120fa8;
    lVar23 = tpidr_el0;
    *(undefined4 *)(puVar16 + lVar23) = 0x16;
    return 0xffffffff;
  }
  uVar22 = *(undefined8 *)(param_1 + 2);
  local_f0 = 1;
  local_ec = param_7;
  local_e8 = param_6;
  if (((uint)uVar22 >> 3 & 1) == 0) {
    uVar9 = (uint)*(ushort *)(param_1 + 0x80);
    local_f0 = (uint)(0x200 < param_3 || 0x200 < param_5);
    local_e0 = 0x6e;
    if (uVar9 != 0) goto LAB_00107e00;
LAB_00107a8c:
    if (0 < (int)uVar21) {
      piVar19 = param_1 + 0x82;
      piVar25 = param_1 + 5;
      lVar23 = 1;
      do {
        *piVar19 = -1;
        if ((short)*piVar25 != 0) {
          puVar13 = *(undefined8 **)(param_1 + lVar23 * 2 + 0x84);
          if (puVar13 == (undefined8 *)0x0) {
            puVar13 = malloc(0x1c);
            *(undefined8 **)(param_1 + lVar23 * 2 + 0x84) = puVar13;
            if (puVar13 == (undefined8 *)0x0) goto LAB_00107ad4;
          }
          uVar22 = *(undefined8 *)(piVar25 + 2);
          *puVar13 = *(undefined8 *)piVar25;
          puVar13[1] = uVar22;
          puVar13[2] = 0;
          *(undefined4 *)(puVar13 + 3) = 0;
        }
LAB_00107ad4:
        uVar21 = (ulong)(uint)param_1[4];
        iVar11 = (int)lVar23;
        piVar19 = piVar19 + 1;
        piVar25 = piVar25 + 4;
        lVar23 = lVar23 + 1;
      } while (iVar11 < param_1[4]);
    }
    uVar12 = (uint)*(undefined8 *)(param_1 + 2);
    *(short *)(param_1 + 0x80) = (short)uVar21;
  }
  else {
    uVar9 = (uint)*(ushort *)(param_1 + 0x80);
    local_e0 = 0x6e;
    if (*(ushort *)(param_1 + 0x80) == 0) goto LAB_00107a8c;
LAB_00107e00:
    local_e0 = 0x6e;
    if (uVar12 != uVar9) {
LAB_00107e78:
      __res_iclose(param_1,0);
      *(undefined2 *)(param_1 + 0x80) = 0;
      uVar21 = (ulong)(uint)param_1[4];
      goto LAB_00107a8c;
    }
    piVar19 = param_1 + 5;
    lVar23 = 0;
    do {
      if ((short)*piVar19 != 0) {
        iVar11 = FUN_00106f80(piVar19,*(undefined8 *)(param_1 + lVar23 * 2 + 0x86));
        uVar21 = extraout_x9;
        uVar22 = extraout_x10;
        if (iVar11 == 0) goto LAB_00107e78;
      }
      uVar12 = (uint)uVar22;
      lVar23 = lVar23 + 1;
      piVar19 = piVar19 + 4;
    } while ((int)lVar23 < (int)uVar21);
  }
  if ((uVar12 >> 0xe & 1) != 0) {
    iVar31 = (int)uVar21 + -1;
    iVar11 = param_1[0x82];
    uVar20 = *(undefined8 *)(param_1 + 0x86);
    uVar22 = *(undefined8 *)(param_1 + 5);
    uVar1 = *(undefined8 *)(param_1 + 7);
    if (0 < iVar31) {
      *(undefined8 *)(param_1 + 0x86) = *(undefined8 *)(param_1 + 0x88);
      *(undefined8 *)(param_1 + 5) = *(undefined8 *)(param_1 + 9);
      *(undefined8 *)(param_1 + 7) = *(undefined8 *)(param_1 + 0xb);
      param_1[0x82] = param_1[0x83];
      if (iVar31 != 1) {
        *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x8a);
        *(undefined8 *)(param_1 + 9) = *(undefined8 *)(param_1 + 0xd);
        *(undefined8 *)(param_1 + 0xb) = *(undefined8 *)(param_1 + 0xf);
        param_1[0x83] = param_1[0x84];
      }
    }
    lVar23 = (long)iVar31;
    *(undefined8 *)(param_1 + lVar23 * 2 + 0x86) = uVar20;
    *(undefined8 *)(param_1 + lVar23 * 4 + 5) = uVar22;
    *(undefined8 *)(param_1 + lVar23 * 4 + 7) = uVar1;
    param_1[lVar23 + 0x82] = iVar11;
  }
  iVar11 = param_1[1];
  if (iVar11 < 1) {
    __res_iclose(param_1,0);
    if (local_f0 == 0) goto LAB_001085e8;
  }
  else {
    local_174 = 0;
    bVar4 = false;
    do {
      lVar23 = 0;
      bVar5 = bVar4;
      if (0 < (int)uVar21) {
        do {
          uVar12 = (uint)lVar23;
          bVar4 = bVar5;
          if (local_f0 == 0) {
            local_dc = 0;
            iVar31 = *param_1 << (ulong)(uVar12 & 0x1f);
            iVar11 = iVar31;
            if (uVar12 != 0) {
              iVar11 = 0;
              if ((int)uVar21 != 0) {
                iVar11 = iVar31 / (int)uVar21;
              }
            }
            if (iVar11 < 1) {
              iVar11 = 1;
            }
            local_160 = (uint)*(ulong *)(param_1 + 2) >> 0x16 & 1;
            local_154 = (uint)((*(ulong *)(param_1 + 2) & 0x600000) != 0);
LAB_00107ba8:
            uVar9 = FUN_00106dd8(param_1,&local_e0,uVar12);
            if (0 < (int)uVar9) {
              bVar7 = param_4 == (short *)0x0;
              do {
                FUN_00106f28(&local_d0);
                lVar27 = iVar11 + local_d0;
                lVar26 = lStack_c8;
                if (999999999 < lStack_c8) {
                  lVar27 = lVar27 + 1;
                  lVar26 = lStack_c8 + -1000000000;
                }
                local_d8 = param_1[lVar23 + 0x82];
                iVar31 = 0;
                local_d4 = 4;
                lVar24 = 0;
                bVar8 = false;
                lVar30 = (long)iVar11;
                bVar4 = bVar5;
                bVar6 = bVar7;
LAB_00107c58:
                if (iVar31 == 0) goto LAB_00107ce8;
LAB_00107c5c:
                iVar10 = __poll(&local_d8,1,(int)(lVar24 / 1000000) + (int)lVar30 * 1000);
                if (iVar10 != 0) {
                  bVar3 = true;
                  if (-1 < iVar10) goto LAB_00107d04;
LAB_00107c98:
                  puVar16 = PTR_00120fa8;
                  lVar24 = tpidr_el0;
                  if (*(int *)(puVar16 + lVar24) == 4) {
LAB_00107cb0:
                    FUN_00106f28(&local_d0);
                    lVar30 = lVar27 - local_d0;
                    if (lVar30 != 0) goto LAB_00107d8c;
LAB_00107cc8:
                    if (0 < lVar26 - lStack_c8) {
                      do {
                        if (lVar26 < lStack_c8) {
                          lVar30 = lVar30 + -1;
                          lVar24 = (1000000000 - lStack_c8) + lVar26;
                          goto LAB_00107c58;
                        }
                        lVar24 = lVar26 - lStack_c8;
                        if (iVar31 != 0) goto LAB_00107c5c;
LAB_00107ce8:
                        iVar10 = __poll(&local_d8,1,0);
                        if (iVar10 == 0) goto LAB_00107c5c;
                        bVar3 = false;
                        if (iVar10 < 0) goto LAB_00107c98;
LAB_00107d04:
                        puVar16 = PTR_00120fa8;
                        lVar2 = tpidr_el0;
                        *(undefined4 *)(puVar16 + lVar2) = 0;
                        if ((local_d2 >> 2 & 1) == 0) {
                          if ((local_d2 & 1) == 0) {
                            if ((local_d2 & 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
                              abort();
                            }
                            goto LAB_00108780;
                          }
                          if (bVar7 || (bool)((bVar8 | bVar6) ^ 1)) {
                            if (param_8 == (short **)0x0) {
                              if (param_9 != (short **)0x0) {
                    /* WARNING: Subroutine does not return */
                                __assert_fail("anscp != NULL || ansp2 == NULL","res_send.c",0x4c8,
                                              "send_dg");
                              }
                              local_198 = &local_e8;
                              local_190 = &local_ec;
                              sVar28 = (size_t)local_ec;
                              __buf = local_e8;
                              puVar29 = &local_dc;
                            }
                            else {
                              local_198 = param_8;
                              if (local_ec < 0x10000) {
                                local_190 = &local_ec;
                                puVar29 = &local_dc;
                                goto LAB_00108300;
                              }
                              sVar28 = (size_t)local_ec;
                              local_190 = &local_ec;
                              __buf = *param_8;
                              puVar29 = &local_dc;
                            }
                          }
                          else {
                            iVar10 = *param_10;
                            puVar29 = param_11;
                            if (iVar10 < 0x10000) {
                              if (param_9 == (short **)0x0) {
                                __buf = (short *)CONCAT44(uRam0000000000000004,_GLIBC_2_17);
                                sVar28 = (size_t)iVar10;
                                local_198 = (short **)0x0;
                                local_190 = param_10;
                              }
                              else {
                                local_198 = param_9;
                                local_190 = param_10;
LAB_00108300:
                                iVar10 = ioctl(local_d8,0x541b,puVar29);
                                if ((iVar10 < 0) || (*local_190 < (int)*puVar29)) {
                                  __buf = malloc(0x10000);
                                  if (__buf == (short *)0x0) {
                                    sVar28 = (size_t)*local_190;
                                    __buf = *local_198;
                                  }
                                  else {
                                    *local_190 = 0x10000;
                                    sVar28 = 0x10000;
                                    *local_198 = __buf;
                                    if (param_9 == local_198) {
                                      *param_12 = 1;
                                      sVar28 = (size_t)*local_190;
                                    }
                                  }
                                }
                                else {
                                  sVar28 = (size_t)*local_190;
                                  __buf = *local_198;
                                }
                              }
                            }
                            else {
                              sVar28 = (size_t)iVar10;
                              local_198 = param_9;
                              __buf = *param_9;
                              local_190 = param_10;
                            }
                          }
                          local_80[0] = 0x1c;
                          sVar15 = recvfrom(local_d8,__buf,sVar28,0,asStack_c0,local_80);
                          uVar9 = (uint)sVar15;
                          *puVar29 = uVar9;
                          if ((int)uVar9 < 1) goto LAB_00107d5c;
                          if ((int)uVar9 < 0xc) {
                            local_e0 = 0x5a;
                            __res_iclose(param_1,0);
                            if (param_11 == (uint *)0x0) {
LAB_00108730:
                              bVar4 = true;
                            }
                            else {
LAB_00108508:
                              *param_11 = 0;
                              bVar4 = true;
                            }
                            goto LAB_00107db4;
                          }
                          if (((bVar8) || (*param_2 != *__buf)) && ((bVar6 || (*param_4 != *__buf)))
                             ) goto LAB_00108124;
                          uVar9 = (uint)*(undefined8 *)(param_1 + 2);
                          if ((uVar9 >> 10 & 1) == 0) {
                            iVar10 = FUN_00107610(param_1,asStack_c0);
                            if (iVar10 == 0) goto LAB_00108124;
                            uVar9 = (uint)*(undefined8 *)(param_1 + 2);
                          }
                          bVar17 = *(byte *)((long)__buf + 3);
                          bVar18 = bVar17 & 0xf;
                          if (bVar18 == 1) {
                            if ((uVar9 >> 0x14 & 1) != 0) {
                              param_1[0x7e] = param_1[0x7e] | 4;
                              __res_iclose(param_1,0);
                              if (param_11 != (uint *)0x0) goto LAB_00108508;
                              goto LAB_00108730;
                            }
                            if ((uVar9 >> 0xb & 1) != 0) {
                              bVar17 = bVar17 & 0xf;
                              goto LAB_00108450;
                            }
LAB_0010818c:
                            if ((!bVar8) &&
                               (iVar10 = __res_queriesmatch(param_2,(long)param_2 + (long)param_3,
                                                            *local_198,
                                                            (long)*local_198 + (long)*local_190),
                               iVar10 != 0)) {
                              bVar17 = *(byte *)((long)__buf + 3) & 0xf;
                              if ((byte)(bVar17 - 4) < 2 || bVar17 == 2) goto LAB_001081f0;
                              goto LAB_00108450;
                            }
                            if ((bVar6) ||
                               (iVar10 = __res_queriesmatch(param_4,(long)param_4 + (long)param_5,
                                                            *local_198,
                                                            (long)*local_198 + (long)*local_190),
                               iVar10 == 0)) goto LAB_00108124;
                            bVar17 = *(byte *)((long)__buf + 3);
                            bVar18 = bVar17 & 0xf;
                          }
                          else if ((uVar9 >> 0xb & 1) == 0) goto LAB_0010818c;
                          if (((bVar18 - 2 & 0xfd) != 0) && (bVar18 != 5)) {
                            bVar17 = bVar17 & 0xf;
                            goto LAB_00108450;
                          }
                          goto LAB_001081e8;
                        }
                        if (iVar31 == 0 && param_4 != (short *)0x0) {
                          sVar28 = (size_t)param_3;
                          if (local_154 == 0) {
                            local_88 = (long)param_5;
                            local_80[0] = 0;
                            local_80[1] = 0;
                            local_80[2] = 0;
                            local_68 = 1;
                            local_60 = 0;
                            uStack_58 = 0;
                            local_40 = 0;
                            local_38 = 0;
                            local_28 = 1;
                            local_20 = 0;
                            uStack_18 = 0;
                            local_a0 = param_2;
                            sStack_98 = sVar28;
                            local_90 = param_4;
                            local_70 = &local_a0;
                            local_30 = &local_90;
                            iVar10 = __sendmmsg(local_d8,local_80,2,0x4000);
                            if (iVar10 == 2) {
                              if ((local_48 == param_3) && (local_8 == param_5)) {
                                local_d4 = 1;
                                iVar31 = 2;
                                goto LAB_0010812c;
                              }
                            }
                            else if (iVar10 == 1) {
                              if (local_48 == param_3) goto LAB_001083e0;
                            }
                            else if ((iVar10 < 0) &&
                                    (*(int *)(puVar16 + lVar2) == 4 ||
                                     *(int *)(puVar16 + lVar2) == 0xb)) {
                              iVar31 = 0;
                              goto LAB_00107cb0;
                            }
                            __res_iclose(param_1,0);
                            if (param_11 == (uint *)0x0) {
                              uVar9 = _GLIBC_2_17;
                              goto LAB_00107dc0;
                            }
                            *param_11 = 0;
                            goto LAB_00107f70;
                          }
                          sVar14 = send(local_d8,param_2,sVar28,0x4000);
                          if (sVar14 == sVar28) {
LAB_00108398:
                            if (local_154 != 0) goto LAB_001083a0;
LAB_001083e0:
                            iVar31 = iVar31 + 1;
                            local_d4 = 5;
                            goto LAB_0010812c;
                          }
                        }
                        else if (iVar31 == 0) {
                          sVar28 = send(local_d8,param_2,(long)param_3,0x4000);
                          if (sVar28 == (long)param_3) {
                            if (!bVar7) goto LAB_00108398;
                            goto LAB_001083a0;
                          }
                        }
                        else {
                          sVar28 = send(local_d8,param_4,(long)param_5,0x4000);
                          if (sVar28 == (long)param_5) {
LAB_001083a0:
                            iVar31 = iVar31 + 1;
                            local_d4 = 1;
                            goto LAB_0010812c;
                          }
                        }
LAB_00107d5c:
                        if (*(int *)(puVar16 + lVar2) != 4 && *(int *)(puVar16 + lVar2) != 0xb) {
LAB_00108780:
                          __res_iclose(param_1,0);
                          if (param_11 == (uint *)0x0) {
                          }
                          else {
                            *param_11 = 0;
                          }
                          goto LAB_00107db4;
                        }
                        FUN_00106f28(&local_d0);
                        lVar30 = lVar27 - local_d0;
                        if (lVar30 == 0) goto LAB_00107cc8;
LAB_00107d8c:
                        if (lVar30 < 0) break;
                      } while( true );
                    }
                  }
                  __res_iclose(param_1,0);
                  if (param_11 != (uint *)0x0) {
                    *param_11 = 0;
                  }
                  goto LAB_00107db4;
                }
                if ((int)local_dc < 2) {
LAB_001088b8:
                  bVar4 = true;
                  if (param_11 != (uint *)0x0) {
                    *param_11 = 0;
                  }
                  goto LAB_00107db4;
                }
                if (!bVar8) {
                  if (param_4 == (short *)0x0) {
                    bVar6 = false;
                  }
                  if (!bVar6) goto LAB_001088b8;
                }
                if (local_154 != 0) goto code_r0x001085ac;
                *(ulong *)(param_1 + 2) = *(ulong *)(param_1 + 2) | 0x200000;
                local_154 = 1;
              } while( true );
            }
            if (param_11 != (uint *)0x0) {
              *param_11 = 0;
            }
LAB_001084b0:
            if ((int)uVar9 < 0) {
              return 0xffffffff;
            }
            if (uVar9 != 0) {
              uVar12 = (uint)*(undefined8 *)(param_1 + 2);
              local_f0 = uVar9;
              goto LAB_00107dcc;
            }
            bVar4 = bVar5;
LAB_00107db4:
            if (param_4 != (short *)0x0) {
              uVar9 = *param_11;
LAB_00107dc0:
              if (uVar9 != 0) {
                uVar12 = (uint)*(undefined8 *)(param_1 + 2);
                goto LAB_00107dcc;
              }
              local_f0 = 0;
            }
          }
          else {
LAB_00107ef0:
            local_174 = param_1[1];
            local_f0 = FUN_00107068(param_1,param_2,param_3,param_4,param_5,&local_e8,&local_ec,
                                    &local_e0,uVar12,param_8,param_9,param_10,param_11,param_12);
            if ((int)local_f0 < 0) {
              return 0xffffffff;
            }
            if ((local_f0 != 0) || ((param_4 != (short *)0x0 && (*param_11 != 0)))) {
              uVar12 = (uint)*(undefined8 *)(param_1 + 2);
              if ((uVar12 >> 3 & 1) == 0) goto LAB_00107dd0;
LAB_00107dcc:
              if ((uVar12 >> 8 & 1) != 0) {
                return local_f0;
              }
LAB_00107dd0:
              __res_iclose(param_1,0);
              return local_f0;
            }
            local_f0 = 1;
          }
LAB_00107f70:
          uVar21 = (ulong)(uint)param_1[4];
          lVar23 = lVar23 + 1;
          bVar5 = bVar4;
        } while ((int)(uVar12 + 1) < param_1[4]);
        iVar11 = param_1[1];
      }
      local_174 = local_174 + 1;
    } while (local_174 < iVar11);
    __res_iclose(param_1,0);
    if (local_f0 == 0) {
      if (bVar4) {
        puVar16 = PTR_00120fa8;
        lVar23 = tpidr_el0;
        *(undefined4 *)(puVar16 + lVar23) = 0x6e;
        return 0xffffffff;
      }
LAB_001085e8:
      puVar16 = PTR_00120fa8;
      lVar23 = tpidr_el0;
      local_e0 = 0x6f;
      goto LAB_001085f8;
    }
  }
  puVar16 = PTR_00120fa8;
  lVar23 = tpidr_el0;
LAB_001085f8:
  *(undefined4 *)(puVar16 + lVar23) = local_e0;
  return 0xffffffff;
  while( true ) {
    __res_iclose(param_1,0);
    bVar17 = *(byte *)((long)__buf + 3) & 0xf;
LAB_00108450:
    if ((((bVar17 != 0) || (__buf[3] != 0)) || ((__buf[1] & 0x8004U) != 0)) || (__buf[5] != 0))
    break;
LAB_001081e8:
    if (bVar8) {
LAB_00108890:
      *param_11 = 0;
      uVar9 = local_dc;
      goto LAB_001084a4;
    }
LAB_001081f0:
    bVar4 = bVar6;
    if (param_4 == (short *)0x0) {
      bVar4 = false;
    }
    if (bVar4) goto LAB_00108890;
    if (param_4 != (short *)0x0) {
      local_dc = 0;
      bVar8 = *param_2 == *__buf;
      if (!bVar8) {
        bVar6 = true;
      }
      goto LAB_00108124;
    }
    if (*(long *)(param_1 + 0x60) == 0) {
      __res_iclose(param_1,0);
      if (param_11 == (uint *)0x0) {
        bVar4 = true;
      }
      else {
        *param_11 = 0;
        bVar4 = true;
      }
      goto LAB_00107f70;
    }
  }
  if ((((uint)*(undefined8 *)(param_1 + 2) >> 5 & 1) == 0) && ((*(byte *)(__buf + 1) >> 1 & 1) != 0)
     ) {
    __res_iclose(param_1,0);
    if (param_11 == (uint *)0x0) {
      bVar4 = true;
    }
    else {
      *param_11 = 0;
      bVar4 = true;
    }
    goto LAB_00107ef0;
  }
  if (!bVar8) {
    if (*param_2 == *__buf) {
      if (bVar6) goto LAB_00108494;
      bVar8 = true;
    }
    else {
      bVar6 = true;
    }
    if ((local_154 != 0) && (local_d4 = 4, local_160 != 0)) {
      __res_iclose(param_1,0);
      uVar9 = FUN_00106dd8(param_1,&local_e0,uVar12);
      if ((int)uVar9 < 1) {
        if (param_11 != (uint *)0x0) {
          *param_11 = 0;
        }
        goto LAB_001084a4;
      }
      local_d8 = param_1[lVar23 + 0x82];
    }
LAB_00108124:
    bVar4 = true;
LAB_0010812c:
    if (!bVar3) goto LAB_00107c58;
    goto LAB_00107cb0;
  }
LAB_00108494:
  uVar9 = local_dc;
LAB_001084a4:
  bVar5 = true;
  goto LAB_001084b0;
code_r0x001085ac:
  if (local_160 != 0) {
    local_f0 = local_dc;
    *param_11 = 1;
    uVar12 = (uint)*(undefined8 *)(param_1 + 2);
    goto LAB_00107dcc;
  }
  *(ulong *)(param_1 + 2) = *(ulong *)(param_1 + 2) | 0x400000;
  __res_iclose(param_1,0);
  local_160 = local_154;
  goto LAB_00107ba8;
}

