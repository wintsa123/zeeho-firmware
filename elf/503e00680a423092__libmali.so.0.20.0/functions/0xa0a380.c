// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00a0a380
// address: 0xa0a380
// body: available
// range: 0xa0a380-0xa0af1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa0aee4 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a0a884) */
/* WARNING: Removing unreachable block (ram,0x00a0a8f4) */
/* WARNING: Removing unreachable block (ram,0x00a0acb0) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00a0a380(long param_1,long *param_2,ulong param_3,long *param_4)

{
  ulong *puVar1;
  code *pcVar2;
  ulong *puVar3;
  long lVar4;
  long *plVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  char extraout_w1;
  uint uVar9;
  ulong uVar10;
  long **pplVar11;
  ulong uVar12;
  long *plVar13;
  char cVar14;
  ulong uVar15;
  long *plVar16;
  ulong uVar17;
  long **pplVar18;
  long *plVar19;
  long lVar20;
  long **pplVar21;
  ulong uVar22;
  undefined1 auVar23 [12];
  long *local_128;
  long **local_e0;
  long *local_d8;
  long *local_d0;
  long *local_c8;
  long **local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  long local_80 [16];
  
  uVar15 = param_3 & 0xfffffffffffffff8;
  puVar3 = (ulong *)FUN_009f8ac0(param_2,uVar15);
  puVar1 = (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18);
  if (puVar3 != puVar1) {
    uVar9 = *(uint *)((*puVar3 & 0xfffffffffffffff8) + 0x18);
    puVar6 = puVar3;
    if (((uVar9 | (uint)(*puVar3 >> 1) & 3) <= *(uint *)(uVar15 + 0x18)) &&
       (uVar15 == (puVar3[1] & 0xfffffffffffffff8))) {
      puVar6 = puVar3 + 3;
      if (puVar1 == puVar6) {
        return;
      }
      uVar9 = *(uint *)((puVar3[3] & 0xfffffffffffffff8) + 0x18);
    }
    if (uVar9 <= *(uint *)(uVar15 + 0x18)) {
      uVar15 = puVar6[2];
      plVar16 = (long *)puVar6[1];
      if (uVar15 != 0) {
        lVar20 = *(long *)(param_1 + 0x98);
        lVar4 = FUN_009ece00(lVar20,param_3);
        uVar12 = *(ulong *)(*(long *)(lVar20 + 0x108) + (ulong)*(uint *)(lVar4 + 0x30) * 0x10 + 8);
        if ((*(uint *)(((ulong)plVar16 & 0xfffffffffffffff8) + 0x18) |
            (uint)((ulong)plVar16 >> 1) & 3) <
            (*(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar12 >> 1) & 3)) {
          FUN_009f93d0(param_2,param_3,plVar16,0);
          if (param_4 != (long *)0x0) {
            uVar9 = *(uint *)(param_4 + 1);
            local_a0 = plVar16;
            if (*(uint *)((long)param_4 + 0xc) <= uVar9) {
              FUN_00ffe354(param_4,param_4 + 2,0,8);
              uVar9 = *(uint *)(param_4 + 1);
            }
            *(long **)(*param_4 + (ulong)uVar9 * 8) = local_a0;
            *(int *)(param_4 + 1) = (int)param_4[1] + 1;
          }
        }
        else {
          FUN_009f93d0(param_2,param_3,uVar12,0);
          if (param_4 != (long *)0x0) {
            uVar9 = *(uint *)(param_4 + 1);
            if (*(uint *)((long)param_4 + 0xc) <= uVar9) {
              FUN_00ffe354(param_4,param_4 + 2,0,8);
              uVar9 = *(uint *)(param_4 + 1);
            }
            *(ulong *)(*param_4 + (ulong)uVar9 * 8) = uVar12;
            *(int *)(param_4 + 1) = (int)param_4[1] + 1;
          }
          local_8c = 0;
          local_88 = 0;
          local_a0 = local_80;
          local_98 = local_80;
          local_90 = 0x10;
          plVar16 = *(long **)(lVar4 + 0x60);
          local_128 = *(long **)(lVar4 + 0x58);
          if (local_128 != plVar16) {
            pplVar18 = (long **)*local_128;
            local_c0 = &local_a0;
            local_b8 = (long *)0x0;
            local_b0 = (long *)0x0;
            local_a8 = (long *)0x0;
            do {
              uVar9 = local_8c;
              local_a8 = (long *)0x0;
              local_b0 = (long *)0x0;
              local_b8 = (long *)0x0;
              plVar19 = local_a0 + local_8c;
              local_c0 = &local_a0;
              if (plVar19 == local_a0) {
LAB_00a0ae9c:
                if (local_90 <= local_8c) break;
                local_8c = local_8c + 1;
                *plVar19 = (long)pplVar18;
                cVar14 = '\x01';
                plVar5 = local_a0 + uVar9;
                goto LAB_00a0a5b8;
              }
              plVar5 = (long *)0x0;
              pplVar21 = (long **)*local_a0;
              plVar8 = local_a0;
              while (pplVar18 != pplVar21) {
                if (pplVar21 == (long **)0xfffffffffffffffe) {
                  plVar5 = plVar8;
                }
                plVar8 = plVar8 + 1;
                if (plVar19 == plVar8) {
                  if (plVar5 != (long *)0x0) {
                    *plVar5 = (long)pplVar18;
                    cVar14 = '\x01';
                    local_88 = local_88 + -1;
                    if (local_98 == local_a0) goto LAB_00a0ab48;
                    goto LAB_00a0a5c4;
                  }
                  goto LAB_00a0ae9c;
                }
                pplVar21 = (long **)*plVar8;
              }
              cVar14 = '\0';
              plVar5 = plVar8;
LAB_00a0a5d0:
              if (plVar19 != plVar5) {
                lVar4 = *plVar5;
                while ((lVar4 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar19))) {
                  lVar4 = *plVar5;
                }
              }
              if (cVar14 != '\0') {
                local_d0 = (long *)((ulong)local_d0 & 0xffffffffffffff00);
                if (local_a8 == local_b0) {
                  local_e0 = pplVar18;
                  FUN_00a09fd8(&local_b8,&local_e0);
                }
                else {
                  if (local_b0 != (long *)0x0) {
                    *local_b0 = (long)pplVar18;
                    *(undefined1 *)(local_b0 + 2) = 0;
                  }
                  local_b0 = local_b0 + 3;
                }
              }
              plVar19 = (long *)((long)local_b0 - (long)local_b8);
              local_e0 = local_c0;
              local_d8 = (long *)0x0;
              local_d0 = (long *)0x0;
              uVar12 = ((long)plVar19 >> 3) * -0x5555555555555555;
              local_c8 = (long *)0x0;
              if (uVar12 == 0) {
                local_d0 = (long *)0x0;
                local_c8 = plVar19;
                if (local_b8 != local_b0) goto LAB_00a0a634;
LAB_00a0adf8:
                plVar19 = local_b8;
                local_d8 = local_d0;
                plVar8 = local_d0;
              }
              else {
                if (0xaaaaaaaaaaaaaaa < uVar12) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                local_d0 = operator_new((ulong)plVar19);
                local_c8 = (long *)((long)local_d0 + (long)plVar19);
                if (local_b8 == local_b0) goto LAB_00a0adf8;
LAB_00a0a634:
                plVar5 = local_b8;
                plVar19 = local_d0;
                do {
                  if (plVar19 != (long *)0x0) {
                    *plVar19 = *plVar5;
                    lVar4 = plVar5[2];
                    *(char *)(plVar19 + 2) = (char)lVar4;
                    if ((char)lVar4 != '\0') {
                      plVar19[1] = plVar5[1];
                    }
                  }
                  plVar5 = plVar5 + 3;
                  plVar19 = plVar19 + 3;
                } while (plVar5 != local_b0);
                plVar19 = local_b0;
                plVar13 = local_b8;
                local_d8 = local_d0;
                plVar8 = local_d0 +
                         ((((ulong)((long)plVar5 - (long)(local_b8 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                          0x1fffffffffffffff) + 1) * 3;
                if (local_b8 != local_b0) {
                  do {
                    plVar13 = plVar13 + 3;
                  } while (plVar13 != local_b0);
                  plVar19 = local_b8;
                }
              }
              local_d0 = plVar8;
              if (plVar19 != (long *)0x0) {
                operator_delete(plVar19);
              }
LAB_00a0a6c0:
              plVar19 = local_d8;
              plVar8 = local_d0;
              while (((long)plVar8 - (long)plVar19 >> 3) * -0x5555555555555555 != 0) {
                lVar20 = *(long *)(*(long *)(param_1 + 0x98) + 0x108);
                lVar4 = (ulong)*(uint *)(plVar8[-3] + 0x30) * 0x10;
                uVar17 = *(ulong *)(lVar20 + lVar4);
                uVar22 = uVar17 & 0xfffffffffffffff8;
                uVar12 = *(ulong *)(lVar20 + lVar4 + 8);
                puVar3 = (ulong *)FUN_009f8ac0(param_2,uVar22);
                puVar1 = (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18);
                if (puVar3 == puVar1) {
LAB_00a0a778:
                  while (plVar19 = local_d0, plVar8 = local_d0 + -3, local_d8 != plVar8) {
                    lVar4 = local_d0[-6];
                    if ((char)local_d0[-4] != '\0') goto LAB_00a0a824;
                    lVar20 = *(long *)(lVar4 + 0x58);
                    local_d0[-5] = lVar20;
                    *(undefined1 *)(local_d0 + -4) = 1;
                    local_d0 = plVar8;
                    while (pplVar18 = local_e0, *(long *)(lVar4 + 0x60) != lVar20) {
                      puVar7 = (undefined8 *)plVar19[-5];
                      plVar19[-5] = (long)(puVar7 + 1);
                      pplVar21 = (long **)*puVar7;
                      plVar8 = *local_e0;
                      if (plVar8 == local_e0[1]) {
                        uVar9 = *(uint *)((long)local_e0 + 0x14);
                        plVar5 = plVar8 + uVar9;
                        if (plVar8 == plVar5) {
LAB_00a0a9ac:
                          if (*(uint *)(local_e0 + 2) <= uVar9) goto LAB_00a0a7e0;
                          *(uint *)((long)local_e0 + 0x14) = uVar9 + 1;
                          *plVar5 = (long)pplVar21;
                          uVar9 = 1;
                          plVar8 = *local_e0;
                          plVar13 = plVar8 + (*(int *)((long)local_e0 + 0x14) - 1);
                          goto LAB_00a0a7f4;
                        }
                        plVar13 = (long *)0x0;
                        pplVar11 = (long **)*plVar8;
                        while (pplVar21 != pplVar11) {
                          if (pplVar11 == (long **)0xfffffffffffffffe) {
                            plVar13 = plVar8;
                          }
                          plVar8 = plVar8 + 1;
                          if (plVar5 == plVar8) {
                            if (plVar13 == (long *)0x0) goto LAB_00a0a9ac;
                            *plVar13 = (long)pplVar21;
                            uVar9 = 1;
                            plVar8 = *local_e0;
                            *(int *)(local_e0 + 3) = *(int *)(local_e0 + 3) + -1;
                            plVar5 = local_e0[1];
                            if (plVar5 == plVar8) goto LAB_00a0a97c;
                            goto LAB_00a0a800;
                          }
                          pplVar11 = (long **)*plVar8;
                        }
                        uVar9 = 0;
                      }
                      else {
LAB_00a0a7e0:
                        auVar23 = FUN_00ffdf30(local_e0,pplVar21);
                        plVar13 = auVar23._0_8_;
                        uVar9 = auVar23._8_4_ & 0xff;
                        plVar8 = *pplVar18;
LAB_00a0a7f4:
                        plVar5 = pplVar18[1];
                        if (plVar5 == plVar8) {
LAB_00a0a97c:
                          plVar5 = plVar8 + *(uint *)((long)pplVar18 + 0x14);
                          plVar8 = plVar13;
                        }
                        else {
LAB_00a0a800:
                          plVar5 = plVar5 + *(uint *)(pplVar18 + 2);
                          plVar8 = plVar13;
                        }
                      }
                      if (plVar5 != plVar8) {
                        lVar20 = *plVar8;
                        while ((lVar20 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar5))) {
                          lVar20 = *plVar8;
                        }
                      }
                      plVar8 = local_d0;
                      if (uVar9 != 0) {
                        local_b0 = (long *)((ulong)local_b0 & 0xffffffffffffff00);
                        local_c0 = pplVar21;
                        if (local_d0 == local_c8) goto LAB_00a0ada8;
                        if (local_d0 != (long *)0x0) {
                          *local_d0 = (long)pplVar21;
                          *(undefined1 *)(local_d0 + 2) = 0;
                        }
                        local_d0 = local_d0 + 3;
                        goto LAB_00a0a6c0;
                      }
LAB_00a0a824:
                      local_d0 = plVar8;
                      lVar20 = plVar19[-5];
                    }
                  }
LAB_00a0aa84:
                  local_d0 = plVar8;
                  plVar19 = local_d0;
                  plVar8 = local_d0;
                }
                else {
                  uVar9 = *(uint *)((*puVar3 & 0xfffffffffffffff8) + 0x18);
                  if (*(uint *)(uVar22 + 0x18) < (uVar9 | (uint)(*puVar3 >> 1) & 3)) {
                    pplVar18 = (long **)0x0;
                    uVar10 = 0;
LAB_00a0a764:
                    if (uVar9 <= *(uint *)(uVar22 + 0x18)) {
                      pplVar18 = (long **)puVar3[1];
                    }
                  }
                  else {
                    pplVar18 = (long **)puVar3[1];
                    uVar10 = puVar3[2];
                    puVar6 = puVar3;
                    if (uVar22 != ((ulong)pplVar18 & 0xfffffffffffffff8)) {
LAB_00a0a758:
                      if (uVar22 == *(ulong *)(uVar10 + 8)) {
                        uVar10 = 0;
                      }
                      puVar3 = puVar6;
                      goto LAB_00a0a764;
                    }
                    puVar6 = puVar3 + 3;
                    if (puVar1 != puVar6) {
                      uVar9 = *(uint *)((puVar3[3] & 0xfffffffffffffff8) + 0x18);
                      goto LAB_00a0a758;
                    }
                  }
                  if (uVar15 != uVar10) goto LAB_00a0a778;
                  if ((*(uint *)(((ulong)pplVar18 & 0xfffffffffffffff8) + 0x18) |
                      (uint)((ulong)pplVar18 >> 1) & 3) <
                      (*(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar12 >> 1) & 3)) {
                    FUN_009f93d0(param_2,uVar17,pplVar18,0);
                    if (param_4 != (long *)0x0) {
                      uVar9 = *(uint *)(param_4 + 1);
                      local_c0 = pplVar18;
                      if (*(uint *)((long)param_4 + 0xc) <= uVar9) {
                        FUN_00ffe354(param_4,param_4 + 2,0,8);
                        uVar9 = *(uint *)(param_4 + 1);
                      }
                      *(long ***)(*param_4 + (ulong)uVar9 * 8) = local_c0;
                      *(int *)(param_4 + 1) = (int)param_4[1] + 1;
                    }
                    local_d0 = local_d0 + -3;
                    plVar8 = local_d0;
                    if (local_d8 == local_d0) goto LAB_00a0aa84;
                    FUN_00a0a168(&local_e0);
                    plVar19 = local_d8;
                    plVar8 = local_d0;
                  }
                  else {
                    FUN_009f93d0(param_2,uVar17,uVar12,0);
                    if (param_4 != (long *)0x0) {
                      uVar9 = *(uint *)(param_4 + 1);
                      if (*(uint *)((long)param_4 + 0xc) <= uVar9) {
                        FUN_00ffe354(param_4,param_4 + 2,0,8);
                        uVar9 = *(uint *)(param_4 + 1);
                      }
                      *(ulong *)(*param_4 + (ulong)uVar9 * 8) = uVar12;
                      *(int *)(param_4 + 1) = (int)param_4[1] + 1;
                    }
                    do {
                      plVar19 = local_d0;
                      lVar4 = local_d0[-3];
                      if ((char)local_d0[-1] != '\0') goto LAB_00a0ac24;
                      lVar20 = *(long *)(lVar4 + 0x58);
                      local_d0[-2] = lVar20;
                      *(undefined1 *)(local_d0 + -1) = 1;
                      if (*(long *)(lVar4 + 0x60) != lVar20) {
                        do {
                          pplVar18 = local_e0;
                          puVar7 = (undefined8 *)plVar19[-2];
                          plVar19[-2] = (long)(puVar7 + 1);
                          pplVar21 = (long **)*puVar7;
                          plVar8 = *local_e0;
                          if (plVar8 == local_e0[1]) {
                            uVar9 = *(uint *)((long)local_e0 + 0x14);
                            plVar5 = plVar8 + uVar9;
                            if (plVar8 == plVar5) {
LAB_00a0ad54:
                              if (*(uint *)(local_e0 + 2) <= uVar9) goto LAB_00a0abe0;
                              *(uint *)((long)local_e0 + 0x14) = uVar9 + 1;
                              *plVar5 = (long)pplVar21;
                              uVar9 = 1;
                              plVar8 = *local_e0;
                              plVar13 = plVar8 + (*(int *)((long)local_e0 + 0x14) - 1);
                              goto LAB_00a0abf4;
                            }
                            plVar13 = (long *)0x0;
                            pplVar11 = (long **)*plVar8;
                            while (pplVar21 != pplVar11) {
                              if (pplVar11 == (long **)0xfffffffffffffffe) {
                                plVar13 = plVar8;
                              }
                              plVar8 = plVar8 + 1;
                              if (plVar5 == plVar8) {
                                if (plVar13 == (long *)0x0) goto LAB_00a0ad54;
                                *plVar13 = (long)pplVar21;
                                uVar9 = 1;
                                plVar8 = *local_e0;
                                plVar5 = local_e0[1];
                                *(int *)(local_e0 + 3) = *(int *)(local_e0 + 3) + -1;
                                if (plVar5 == plVar8) goto LAB_00a0ad3c;
                                goto LAB_00a0ac00;
                              }
                              pplVar11 = (long **)*plVar8;
                            }
                            uVar9 = 0;
                          }
                          else {
LAB_00a0abe0:
                            auVar23 = FUN_00ffdf30(local_e0,pplVar21);
                            plVar13 = auVar23._0_8_;
                            uVar9 = auVar23._8_4_ & 0xff;
                            plVar8 = *pplVar18;
LAB_00a0abf4:
                            plVar5 = pplVar18[1];
                            if (plVar5 == plVar8) {
LAB_00a0ad3c:
                              plVar5 = plVar8 + *(uint *)((long)pplVar18 + 0x14);
                              plVar8 = plVar13;
                            }
                            else {
LAB_00a0ac00:
                              plVar5 = plVar5 + *(uint *)(pplVar18 + 2);
                              plVar8 = plVar13;
                            }
                          }
                          if (plVar5 != plVar8) {
                            lVar20 = *plVar8;
                            while ((lVar20 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar5))) {
                              lVar20 = *plVar8;
                            }
                          }
                          if (uVar9 != 0) {
                            local_b0 = (long *)((ulong)local_b0 & 0xffffffffffffff00);
                            local_c0 = pplVar21;
                            if (local_d0 == local_c8) {
LAB_00a0ada8:
                              FUN_00a09fd8(&local_d8,&local_c0);
                            }
                            else {
                              if (local_d0 != (long *)0x0) {
                                *local_d0 = (long)pplVar21;
                                *(undefined1 *)(local_d0 + 2) = 0;
                              }
                              local_d0 = local_d0 + 3;
                            }
                            goto LAB_00a0a6c0;
                          }
LAB_00a0ac24:
                        } while (*(long *)(lVar4 + 0x60) != plVar19[-2]);
                      }
                      plVar19 = local_d0 + -3;
                      local_d0 = plVar19;
                    } while (local_d8 != plVar19);
                    plVar8 = local_d8;
                  }
                }
              }
              if (plVar19 != plVar8) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1000,0xa0a9ac);
                (*pcVar2)();
              }
              if (plVar19 != (long *)0x0) {
                operator_delete(plVar19);
              }
              local_128 = local_128 + 1;
              if (plVar16 == local_128) {
                if (local_a0 == local_98) {
                  return;
                }
                free(local_98);
                return;
              }
              pplVar18 = (long **)*local_128;
              local_c0 = &local_a0;
              local_b8 = (long *)0x0;
              local_b0 = (long *)0x0;
              local_a8 = (long *)0x0;
            } while (local_a0 == local_98);
            local_a8 = (long *)0x0;
            local_b0 = (long *)0x0;
            local_b8 = (long *)0x0;
            plVar5 = (long *)FUN_00ffdf30(&local_a0,pplVar18);
            cVar14 = extraout_w1;
LAB_00a0a5b8:
            if (local_98 == local_a0) {
LAB_00a0ab48:
              plVar19 = local_a0 + local_8c;
            }
            else {
LAB_00a0a5c4:
              plVar19 = local_98 + local_90;
            }
            goto LAB_00a0a5d0;
          }
        }
      }
    }
  }
  return;
}

