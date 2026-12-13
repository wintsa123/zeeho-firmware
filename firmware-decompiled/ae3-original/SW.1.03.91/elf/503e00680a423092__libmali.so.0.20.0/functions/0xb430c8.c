// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_00b430c8
// address: 0xb430c8
// body: available
// range: 0xb430c8-0xb448cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb44774 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b435fc) */
/* WARNING: Removing unreachable block (ram,0x00b43500) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_00b430c8(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  long **pplVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long **pplVar20;
  long **pplVar21;
  ulong *puVar22;
  ulong *puVar23;
  char extraout_w1;
  long lVar24;
  void *pvVar25;
  long **pplVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  long *plVar30;
  long **pplVar31;
  long **pplVar32;
  long lVar33;
  undefined8 *puVar34;
  long *plVar35;
  long **pplVar36;
  uint uVar37;
  uint uVar38;
  long **pplVar39;
  long *plVar40;
  byte bVar41;
  long **pplVar42;
  long lVar43;
  undefined1 auVar44 [12];
  long *local_f8;
  long *local_f0;
  long *local_e8;
  undefined8 local_e0;
  long *local_d8;
  long *local_d0;
  long *local_c8;
  long *local_c0;
  long *local_b8;
  uint local_b0;
  uint local_ac;
  int local_a8;
  long local_a0 [8];
  long **local_60;
  long **local_58;
  undefined8 local_50;
  long **local_48;
  long *local_40 [8];
  
  local_c0 = local_a0;
  local_ac = 0;
  local_a8 = 0;
  local_b0 = 8;
  local_b8 = local_c0;
  plVar7 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013eb092,1);
  if (plVar7 == (long *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013eb092);
  }
  *(undefined8 *)(param_1 + 0x70) = uVar8;
  plVar7 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013eac10,1);
  if (plVar7 == (long *)0x0) {
    lVar9 = 0;
  }
  else {
    lVar9 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013eac10);
  }
  plVar7 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013eb090,1);
  if (plVar7 == (long *)0x0) {
    lVar10 = 0;
  }
  else {
    lVar10 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013eb090);
  }
  uVar37 = local_ac;
  local_58 = (long **)0x0;
  local_50 = (long **)0x0;
  local_48 = (long **)0x0;
  pplVar39 = *(long ***)(param_2 + 0x148);
  local_60 = &local_c0;
  if (local_c0 == local_b8) {
    plVar7 = local_c0 + local_ac;
    if (local_c0 == plVar7) {
LAB_00b44898:
      if (local_b0 <= local_ac) goto LAB_00b431dc;
      local_ac = local_ac + 1;
      *plVar7 = (long)pplVar39;
      cVar5 = '\x01';
      plVar11 = local_c0 + uVar37;
      goto LAB_00b431f0;
    }
    plVar11 = (long *)0x0;
    pplVar42 = (long **)*local_c0;
    plVar40 = local_c0;
    while (pplVar39 != pplVar42) {
      if (pplVar42 == (long **)0xfffffffffffffffe) {
        plVar11 = plVar40;
      }
      plVar40 = plVar40 + 1;
      if (plVar7 == plVar40) {
        if (plVar11 == (long *)0x0) goto LAB_00b44898;
        *plVar11 = (long)pplVar39;
        cVar5 = '\x01';
        local_a8 = local_a8 + -1;
        goto LAB_00b431f0;
      }
      pplVar42 = (long **)*plVar40;
    }
    cVar5 = '\0';
  }
  else {
LAB_00b431dc:
    plVar11 = (long *)FUN_00ffdf30(&local_c0,pplVar39);
    cVar5 = extraout_w1;
LAB_00b431f0:
    plVar40 = plVar11;
    if (local_b8 == local_c0) {
      plVar7 = local_c0 + local_ac;
    }
    else {
      plVar7 = local_b8 + local_b0;
    }
  }
  if ((plVar7 == plVar40) || (1 < *plVar40 + 2U)) {
LAB_00b43220:
    if (cVar5 == '\0') goto LAB_00b43224;
LAB_00b435cc:
    local_d0 = (long *)((ulong)local_d0 & 0xffffffffffffff00);
    local_e0 = pplVar39;
    if (local_48 == local_50) {
      FUN_00a09fd8(&local_58,&local_e0);
      goto LAB_00b43224;
    }
    if (local_50 != (long **)0x0) {
      *local_50 = (long *)pplVar39;
      *(undefined1 *)(local_50 + 2) = 0;
    }
    local_50 = local_50 + 3;
    uVar12 = (long)local_50 - (long)local_58;
    uVar29 = ((long)uVar12 >> 3) * -0x5555555555555555;
    if (uVar29 == 0) goto LAB_00b43244;
LAB_00b43630:
    pplVar39 = local_60;
    if (0xaaaaaaaaaaaaaaa < uVar29) goto LAB_00b44774;
    plVar40 = operator_new(uVar12);
    plVar7 = plVar40;
    if (local_50 != local_58) goto LAB_00b43254;
LAB_00b4365c:
    uVar29 = 0;
    uVar12 = 0;
    pplVar42 = local_50;
    plVar7 = plVar40;
  }
  else {
    do {
      plVar40 = plVar40 + 1;
      if (plVar40 == plVar7) goto LAB_00b43220;
    } while (*plVar40 + 2U < 2);
    if (cVar5 != '\0') goto LAB_00b435cc;
LAB_00b43224:
    uVar12 = (long)local_50 - (long)local_58;
    uVar29 = ((long)uVar12 >> 3) * -0x5555555555555555;
    if (uVar29 != 0) goto LAB_00b43630;
LAB_00b43244:
    plVar40 = (long *)0x0;
    pplVar39 = local_60;
    plVar7 = (long *)0x0;
    if (local_50 == local_58) goto LAB_00b4365c;
LAB_00b43254:
    plVar40 = plVar7;
    pplVar42 = local_58;
    plVar7 = plVar40;
    do {
      if (plVar7 != (long *)0x0) {
        *plVar7 = (long)*pplVar42;
        cVar5 = *(char *)(pplVar42 + 2);
        *(char *)(plVar7 + 2) = cVar5;
        if (cVar5 != '\0') {
          plVar7[1] = (long)pplVar42[1];
        }
      }
      pplVar42 = pplVar42 + 3;
      plVar7 = plVar7 + 3;
    } while (pplVar42 != local_50);
    plVar7 = plVar40 + ((((ulong)((long)pplVar42 - (long)(local_58 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                        0x1fffffffffffffff) + 1) * 3;
    uVar12 = (long)plVar7 - (long)plVar40;
    uVar29 = ((long)uVar12 >> 3) * -0x5555555555555555;
    pplVar42 = local_50;
    pplVar16 = local_58;
    if (local_50 != local_58) {
      do {
        pplVar16 = pplVar16 + 3;
      } while (local_50 != pplVar16);
      pplVar42 = local_58;
    }
  }
  if (pplVar42 != (long **)0x0) {
    operator_delete(pplVar42);
  }
  plVar11 = (long *)0x0;
  local_d8 = (long *)0x0;
  local_d0 = (long *)0x0;
  local_c8 = (long *)0x0;
  local_e0 = pplVar39;
  if (uVar29 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar29) {
LAB_00b44774:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    plVar11 = operator_new(uVar12);
  }
  local_c8 = (long *)((long)plVar11 + uVar12);
  if (plVar40 == plVar7) {
    local_d0 = plVar11;
  }
  else {
    plVar35 = plVar11;
    plVar15 = plVar40;
    do {
      if (plVar35 != (long *)0x0) {
        *plVar35 = *plVar15;
        lVar43 = plVar15[2];
        *(char *)(plVar35 + 2) = (char)lVar43;
        if ((char)lVar43 != '\0') {
          plVar35[1] = plVar15[1];
        }
      }
      plVar15 = plVar15 + 3;
      plVar35 = plVar35 + 3;
    } while (plVar15 != plVar7);
    local_d0 = plVar11 + ((((ulong)((long)plVar7 - (long)(plVar40 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                          0x1fffffffffffffff) + 1) * 3;
  }
  local_d8 = plVar11;
LAB_00b433c4:
  plVar11 = local_d8;
  if (((long)local_d0 - (long)local_d8 >> 3) * -0x5555555555555555 != 0) {
    do {
      plVar11 = local_d0;
      lVar43 = local_d0[-3];
      if ((char)local_d0[-1] != '\0') goto LAB_00b43468;
      lVar13 = *(long *)(lVar43 + 0x58);
      local_d0[-2] = lVar13;
      *(undefined1 *)(local_d0 + -1) = 1;
      if (*(long *)(lVar43 + 0x60) != lVar13) {
        do {
          pplVar39 = local_e0;
          puVar14 = (undefined8 *)plVar11[-2];
          plVar11[-2] = (long)(puVar14 + 1);
          pplVar42 = (long **)*puVar14;
          plVar15 = *local_e0;
          if (plVar15 == local_e0[1]) {
            uVar37 = *(uint *)((long)local_e0 + 0x14);
            plVar35 = plVar15 + uVar37;
            if (plVar15 == plVar35) {
LAB_00b43670:
              if (*(uint *)(local_e0 + 2) <= uVar37) goto LAB_00b43424;
              *(uint *)((long)local_e0 + 0x14) = uVar37 + 1;
              *plVar35 = (long)pplVar42;
              uVar37 = 1;
              plVar15 = *local_e0;
              plVar30 = plVar15 + (*(int *)((long)local_e0 + 0x14) - 1);
              goto LAB_00b43438;
            }
            plVar30 = (long *)0x0;
            pplVar16 = (long **)*plVar15;
            while (pplVar42 != pplVar16) {
              if (pplVar16 == (long **)0xfffffffffffffffe) {
                plVar30 = plVar15;
              }
              plVar15 = plVar15 + 1;
              if (plVar35 == plVar15) {
                if (plVar30 == (long *)0x0) goto LAB_00b43670;
                *plVar30 = (long)pplVar42;
                uVar37 = 1;
                plVar15 = *local_e0;
                plVar35 = local_e0[1];
                *(int *)(local_e0 + 3) = *(int *)(local_e0 + 3) + -1;
                if (plVar35 != plVar15) goto LAB_00b43444;
                goto LAB_00b43590;
              }
              pplVar16 = (long **)*plVar15;
            }
            uVar37 = 0;
          }
          else {
LAB_00b43424:
            auVar44 = FUN_00ffdf30(local_e0,pplVar42);
            plVar30 = auVar44._0_8_;
            uVar37 = auVar44._8_4_ & 0xff;
            plVar15 = *pplVar39;
LAB_00b43438:
            plVar35 = pplVar39[1];
            if (plVar35 == plVar15) {
LAB_00b43590:
              plVar35 = plVar15 + *(uint *)((long)pplVar39 + 0x14);
              plVar15 = plVar30;
            }
            else {
LAB_00b43444:
              plVar35 = plVar35 + *(uint *)(pplVar39 + 2);
              plVar15 = plVar30;
            }
          }
          for (; (plVar35 != plVar15 && (*plVar15 + 2U < 2)); plVar15 = plVar15 + 1) {
          }
          if (uVar37 != 0) {
            local_50 = (long **)((ulong)local_50 & 0xffffffffffffff00);
            local_60 = pplVar42;
            if (local_d0 == local_c8) {
              FUN_00a09fd8(&local_d8,&local_60);
            }
            else {
              if (local_d0 != (long *)0x0) {
                *local_d0 = (long)pplVar42;
                *(undefined1 *)(local_d0 + 2) = 0;
              }
              local_d0 = local_d0 + 3;
            }
            goto LAB_00b433c4;
          }
LAB_00b43468:
        } while (*(long *)(lVar43 + 0x60) != plVar11[-2]);
      }
      plVar11 = local_d0 + -3;
      local_d0 = plVar11;
    } while (local_d8 != plVar11);
  }
  if (plVar11 != local_d0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xb434bc);
    (*pcVar3)();
  }
  plVar15 = plVar40;
  if (plVar11 != (long *)0x0) {
    operator_delete(plVar11);
  }
  for (; plVar15 != plVar7; plVar15 = plVar15 + 3) {
  }
  if (plVar40 != (long *)0x0) {
    operator_delete(plVar40);
  }
  pplVar42 = *(long ***)(param_2 + 0x148);
  pplVar39 = (long **)(param_2 + 0x140);
  local_f8 = (long *)0x0;
  local_f0 = (long *)0x0;
  local_e8 = (long *)0x0;
  if (pplVar42 != pplVar39) {
    do {
      local_60 = pplVar42;
      if (local_c0 == local_b8) {
        plVar11 = local_c0 + local_ac;
        plVar40 = local_c0;
        if (local_c0 == plVar11) {
          plVar11 = local_c0;
        }
        else {
          pplVar16 = (long **)*local_c0;
          while (pplVar42 != pplVar16) {
            plVar40 = plVar40 + 1;
            if (plVar11 == plVar40) {
              plVar40 = plVar11;
              goto LAB_00b437a0;
            }
            pplVar16 = (long **)*plVar40;
          }
        }
LAB_00b437a0:
        if (plVar40 == plVar11) goto LAB_00b43734;
        plVar15 = local_c0;
        plVar7 = plVar40;
        if (*plVar40 + 2U < 2) goto LAB_00b43cec;
LAB_00b437c0:
        plVar7 = plVar40;
        if (local_c0 == plVar15) goto LAB_00b43d14;
LAB_00b437cc:
        if (plVar15 + local_b0 == plVar7) goto LAB_00b437d8;
      }
      else {
        plVar7 = (long *)FUN_00ffdd34(&local_c0,pplVar42);
        if (pplVar42 == (long **)*plVar7) {
          if (local_c0 == local_b8) {
            plVar11 = local_c0 + local_ac;
            plVar40 = plVar7;
            goto LAB_00b437a0;
          }
          plVar40 = local_b8 + local_b0;
          plVar11 = plVar40;
          if (plVar7 == plVar40) goto LAB_00b43734;
          plVar15 = local_b8;
          if ((undefined1 *)0x1 < (undefined1 *)((long)pplVar42 + 2)) goto LAB_00b437cc;
LAB_00b43cec:
          do {
            plVar40 = plVar7 + 1;
            if (plVar11 == plVar40) goto LAB_00b437c0;
            plVar7 = plVar40;
          } while (*plVar40 + 2U < 2);
          if (local_c0 != plVar15) goto LAB_00b437cc;
LAB_00b43d14:
          plVar11 = local_c0 + local_ac;
        }
        else {
          if (local_c0 == local_b8) {
            plVar11 = local_c0 + local_ac;
            plVar40 = plVar11;
            goto LAB_00b437a0;
          }
          plVar40 = local_b8 + local_b0;
          plVar11 = plVar40;
        }
LAB_00b43734:
        if (plVar11 == plVar40) {
LAB_00b437d8:
          if (local_f0 == local_e8) {
            FUN_00604f24(&local_f8,&local_60);
          }
          else {
            if (local_f0 != (long *)0x0) {
              *local_f0 = (long)local_60;
            }
            local_f0 = local_f0 + 1;
          }
          pplVar16 = local_60;
          if (lVar10 != 0) {
            uVar37 = *(uint *)(lVar10 + 0x80);
            lVar43 = *(long *)(lVar10 + 0x70);
            if (uVar37 != 0) {
              uVar12 = (ulong)(((uint)((ulong)local_60 >> 4) & 0xfffffff ^ (uint)local_60 >> 9) &
                              uVar37 - 1);
              lVar13 = uVar12 * 0x10;
              if (*(long ***)(lVar43 + lVar13) == local_60) {
LAB_00b43838:
                puVar14 = (undefined8 *)(lVar43 + lVar13);
                if (puVar14 != (undefined8 *)(lVar43 + (ulong)uVar37 * 0x10)) {
                  for (plVar7 = (long *)puVar14[1]; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7)
                  {
                    puVar17 = (undefined8 *)plVar7[4];
                    puVar34 = (undefined8 *)plVar7[5];
                    lVar43 = (long)puVar34 - (long)puVar17;
                    puVar19 = puVar17;
                    if (0 < lVar43 >> 5) {
                      if ((long **)*puVar17 == pplVar16) {
LAB_00b43d80:
                        puVar19 = puVar17;
                      }
                      else if ((long **)puVar17[1] == pplVar16) {
                        puVar19 = puVar17 + 1;
                      }
                      else if ((long **)puVar17[2] == pplVar16) {
                        puVar19 = puVar17 + 2;
                      }
                      else {
                        puVar19 = puVar17 + (lVar43 >> 5) * 4;
                        puVar18 = puVar17;
                        if ((long **)puVar17[3] != pplVar16) {
                          while (puVar17 = puVar18 + 4, puVar17 != puVar19) {
                            if ((long **)puVar18[4] == pplVar16) goto LAB_00b43d80;
                            if ((long **)puVar18[5] == pplVar16) {
                              puVar19 = puVar18 + 5;
                              goto LAB_00b4390c;
                            }
                            if ((long **)puVar18[6] == pplVar16) {
                              puVar19 = puVar18 + 6;
                              goto LAB_00b4390c;
                            }
                            if ((long **)puVar18[7] == pplVar16) {
                              puVar19 = puVar18 + 7;
                              goto LAB_00b4390c;
                            }
                            puVar18 = puVar17;
                          }
                          lVar43 = (long)puVar34 - (long)puVar19;
                          goto LAB_00b438f0;
                        }
                        puVar19 = puVar17 + 3;
                      }
                      goto LAB_00b4390c;
                    }
LAB_00b438f0:
                    lVar43 = lVar43 >> 3;
                    if (lVar43 == 2) {
LAB_00b43dc4:
                      if ((long **)*puVar19 != pplVar16) {
                        puVar17 = puVar19 + 1;
LAB_00b43dd4:
                        puVar19 = puVar34;
                        if ((long **)*puVar17 == pplVar16) {
                          puVar19 = puVar17;
                        }
                      }
                    }
                    else if (lVar43 == 3) {
                      if ((long **)*puVar19 != pplVar16) {
                        puVar19 = puVar19 + 1;
                        goto LAB_00b43dc4;
                      }
                    }
                    else {
                      puVar17 = puVar19;
                      if (lVar43 == 1) goto LAB_00b43dd4;
                      puVar19 = puVar34;
                    }
LAB_00b4390c:
                    puVar17 = puVar19 + 1;
                    if ((puVar34 != puVar17) && ((long)puVar34 - (long)puVar17 >> 3 != 0)) {
                      memmove(puVar19,puVar17,(long)puVar34 - (long)puVar17);
                      puVar34 = (undefined8 *)plVar7[5];
                    }
                    plVar7[5] = (long)(puVar34 + -1);
                    puVar17 = (undefined8 *)plVar7[7];
                    if (puVar17 == (undefined8 *)plVar7[8]) {
                      puVar19 = puVar17 + *(uint *)((long)plVar7 + 0x4c);
                      if (puVar17 == puVar19) {
                        puVar19 = puVar17;
                      }
                      else {
                        do {
                          if ((long **)*puVar17 == pplVar16) goto LAB_00b4397c;
                          puVar17 = puVar17 + 1;
                        } while (puVar19 != puVar17);
                        puVar17 = puVar19;
                      }
                    }
                    else {
                      puVar17 = (undefined8 *)FUN_00ffdd34(plVar7 + 7,pplVar16);
                      if ((long **)*puVar17 == pplVar16) {
                        if (plVar7[7] == plVar7[8]) {
                          puVar19 = (undefined8 *)
                                    (plVar7[7] + (ulong)*(uint *)((long)plVar7 + 0x4c) * 8);
                        }
                        else {
                          puVar19 = (undefined8 *)(plVar7[8] + (ulong)*(uint *)(plVar7 + 9) * 8);
                        }
                      }
                      else if (plVar7[7] == plVar7[8]) {
                        puVar17 = (undefined8 *)
                                  (plVar7[7] + (ulong)*(uint *)((long)plVar7 + 0x4c) * 8);
                        puVar19 = puVar17;
                      }
                      else {
                        puVar17 = (undefined8 *)(plVar7[8] + (ulong)*(uint *)(plVar7 + 9) * 8);
                        puVar19 = puVar17;
                      }
                    }
LAB_00b4397c:
                    if (puVar19 != puVar17) {
                      *puVar17 = 0xfffffffffffffffe;
                      *(int *)(plVar7 + 10) = *(int *)(plVar7 + 10) + 1;
                    }
                  }
                  *puVar14 = 0xfffffffffffffff0;
                  *(int *)(lVar10 + 0x78) = *(int *)(lVar10 + 0x78) + -1;
                  *(int *)(lVar10 + 0x7c) = *(int *)(lVar10 + 0x7c) + 1;
                }
              }
              else if (*(long ***)(lVar43 + lVar13) != (long **)&DAT_fffffffffffffff8) {
                iVar6 = 1;
                do {
                  uVar2 = (int)uVar12 + iVar6;
                  iVar6 = iVar6 + 1;
                  uVar12 = (ulong)(uVar2 & uVar37 - 1);
                  lVar13 = uVar12 * 0x10;
                  if (*(long ***)(lVar43 + lVar13) == local_60) goto LAB_00b43838;
                } while (*(long ***)(lVar43 + lVar13) != (long **)&DAT_fffffffffffffff8);
              }
            }
          }
          pplVar16 = local_60;
          if (lVar9 != 0) {
            FUN_00a4d360(lVar9);
            pplVar21 = local_60;
            uVar37 = *(uint *)(*(long *)(lVar9 + 0x4a0) + 0x28);
            lVar43 = *(long *)(*(long *)(lVar9 + 0x4a0) + 0x18);
            if (uVar37 != 0) {
              uVar12 = (ulong)(((uint)((ulong)pplVar16 >> 4) & 0xfffffff ^ (uint)pplVar16 >> 9) &
                              uVar37 - 1);
              lVar13 = uVar12 * 0x10;
              if (*(long ***)(lVar43 + lVar13) == pplVar16) {
LAB_00b43a04:
                if ((lVar43 + lVar13 != lVar43 + (ulong)uVar37 * 0x10) &&
                   (*(long *)(lVar43 + lVar13 + 8) != 0)) {
                  FUN_00a4d360(lVar9);
                  lVar13 = *(long *)(lVar9 + 0x4a0);
                  uVar37 = *(uint *)(lVar13 + 0x28);
                  lVar43 = *(long *)(lVar13 + 0x18);
                  if (uVar37 == 0) {
LAB_00b43e20:
                    *(undefined1 *)(lVar13 + 0x40) = 0;
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(1000,0xb43e30);
                    (*pcVar3)();
                  }
                  uVar27 = uVar37 - 1;
                  uVar2 = (uint)((ulong)pplVar21 >> 4) & 0xfffffff ^ (uint)pplVar21 >> 9;
                  uVar12 = (ulong)(uVar27 & uVar2);
                  lVar24 = uVar12 * 0x10;
                  if (pplVar21 != *(long ***)(lVar43 + lVar24)) {
                    if (*(long ***)(lVar43 + lVar24) == (long **)&DAT_fffffffffffffff8)
                    goto LAB_00b43e20;
                    iVar6 = 1;
                    while( true ) {
                      uVar28 = (int)uVar12 + iVar6;
                      iVar6 = iVar6 + 1;
                      uVar12 = (ulong)(uVar28 & uVar27);
                      lVar24 = uVar12 * 0x10;
                      if (pplVar21 == *(long ***)(lVar43 + lVar24)) break;
                      if (*(long ***)(lVar43 + lVar24) == (long **)&DAT_fffffffffffffff8) {
                        *(undefined1 *)(lVar13 + 0x40) = 0;
                    /* WARNING: Does not return */
                        pcVar3 = (code *)SoftwareBreakpoint(1000,0xb4472c);
                        (*pcVar3)();
                      }
                    }
                  }
                  if (lVar43 + lVar24 == lVar43 + (ulong)uVar37 * 0x10) goto LAB_00b43e20;
                  lVar24 = *(long *)(lVar43 + lVar24 + 8);
                  *(undefined1 *)(lVar13 + 0x40) = 0;
                  lVar33 = *(long *)(lVar24 + 8);
                  if (lVar33 != 0) {
                    plVar7 = *(long **)(lVar33 + 0x18);
                    plVar40 = *(long **)(lVar33 + 0x20);
                    lVar43 = (long)plVar40 - (long)plVar7;
                    if (lVar43 >> 5 < 1) {
LAB_00b43b1c:
                      lVar43 = lVar43 >> 3;
                      if (lVar43 == 2) {
LAB_00b446d0:
                        if (lVar24 != *plVar7) {
                          plVar7 = plVar7 + 1;
LAB_00b446e0:
                          if (lVar24 != *plVar7) {
                            plVar7 = plVar40;
                          }
                        }
                      }
                      else if (lVar43 == 3) {
                        if (lVar24 != *plVar7) {
                          plVar7 = plVar7 + 1;
                          goto LAB_00b446d0;
                        }
                      }
                      else {
                        if (lVar43 == 1) goto LAB_00b446e0;
                        plVar7 = plVar40;
                      }
LAB_00b43b38:
                      plVar11 = plVar7 + 1;
                      plVar15 = plVar7;
                    }
                    else {
                      if (*plVar7 == lVar24) goto LAB_00b43b38;
                      if (lVar24 == plVar7[1]) {
                        plVar7 = plVar7 + 1;
                        goto LAB_00b43b38;
                      }
                      if (lVar24 != plVar7[2]) {
                        if (plVar7[3] != lVar24) {
                          plVar11 = plVar7 + (lVar43 >> 5) * 4;
                          plVar15 = plVar7;
                          while (plVar7 = plVar15 + 4, plVar7 != plVar11) {
                            if (lVar24 == *plVar7) goto LAB_00b43b38;
                            if (lVar24 == plVar15[5]) {
                              plVar7 = plVar15 + 5;
                              goto LAB_00b43b38;
                            }
                            if (lVar24 == plVar15[6]) {
                              plVar7 = plVar15 + 6;
                              goto LAB_00b43b38;
                            }
                            if (lVar24 == plVar15[7]) {
                              plVar7 = plVar15 + 7;
                              goto LAB_00b43b38;
                            }
                            plVar15 = plVar7;
                          }
                          lVar43 = (long)plVar40 - (long)plVar7;
                          goto LAB_00b43b1c;
                        }
                        plVar7 = plVar7 + 3;
                        goto LAB_00b43b38;
                      }
                      plVar15 = plVar7 + 2;
                      plVar11 = plVar7 + 3;
                    }
                    if ((plVar40 != plVar11) && ((long)plVar40 - (long)plVar11 >> 3 != 0)) {
                      memmove(plVar15,plVar11,(long)plVar40 - (long)plVar11);
                      plVar40 = *(long **)(lVar33 + 0x20);
                    }
                    *(long **)(lVar33 + 0x20) = plVar40 + -1;
                    lVar43 = *(long *)(lVar13 + 0x18);
                    if (*(int *)(lVar13 + 0x28) == 0) goto LAB_00b43bcc;
                    uVar27 = *(int *)(lVar13 + 0x28) - 1;
                  }
                  uVar12 = (ulong)(uVar27 & uVar2);
                  lVar24 = uVar12 * 0x10;
                  if (pplVar21 == *(long ***)(lVar43 + lVar24)) {
LAB_00b43b84:
                    pvVar25 = (void *)((undefined8 *)(lVar43 + lVar24))[1];
                    if (pvVar25 != (void *)0x0) {
                      if (*(void **)((long)pvVar25 + 0x18) != (void *)0x0) {
                        operator_delete(*(void **)((long)pvVar25 + 0x18));
                      }
                      operator_delete(pvVar25);
                    }
                    *(undefined8 *)(lVar43 + lVar24) = 0xfffffffffffffff0;
                    *(int *)(lVar13 + 0x20) = *(int *)(lVar13 + 0x20) + -1;
                    *(int *)(lVar13 + 0x24) = *(int *)(lVar13 + 0x24) + 1;
                  }
                  else if (*(long ***)(lVar43 + lVar24) != (long **)&DAT_fffffffffffffff8) {
                    iVar6 = 1;
                    do {
                      uVar37 = (int)uVar12 + iVar6;
                      iVar6 = iVar6 + 1;
                      uVar12 = (ulong)(uVar37 & uVar27);
                      lVar24 = uVar12 * 0x10;
                      if (pplVar21 == *(long ***)(lVar43 + lVar24)) goto LAB_00b43b84;
                    } while (*(long ***)(lVar43 + lVar24) != (long **)&DAT_fffffffffffffff8);
                  }
                }
              }
              else if (*(long ***)(lVar43 + lVar13) != (long **)&DAT_fffffffffffffff8) {
                iVar6 = 1;
                do {
                  uVar2 = (int)uVar12 + iVar6;
                  iVar6 = iVar6 + 1;
                  uVar12 = (ulong)(uVar2 & uVar37 - 1);
                  lVar13 = uVar12 * 0x10;
                  if (*(long ***)(lVar43 + lVar13) == pplVar16) goto LAB_00b43a04;
                } while (*(long ***)(lVar43 + lVar13) != (long **)&DAT_fffffffffffffff8);
              }
            }
          }
LAB_00b43bcc:
          while (plVar7 = local_60[0xb], local_60[0xc] != plVar7) {
            puVar14 = (undefined8 *)(*plVar7 + 0x18);
            puVar17 = *(undefined8 **)(*plVar7 + 0x20);
            pplVar16 = local_60;
            if ((puVar17 != puVar14) &&
               ((*(short *)puVar17[3] == 0 || (*(short *)puVar17[3] == 0x2d)))) {
              do {
                for (uVar37 = *(int *)(puVar17 + 6) - 1; 1 < uVar37; uVar37 = uVar37 - 2) {
                  while( true ) {
                    lVar43 = (ulong)uVar37 * 0x20;
                    if ((*(char *)(puVar17[5] + lVar43) != '\x04') ||
                       (*(long ***)(puVar17[5] + lVar43 + 0x10) != pplVar16)) break;
                    FUN_00a5ab64(puVar17,(ulong)uVar37);
                    iVar6 = uVar37 - 1;
                    uVar37 = uVar37 - 2;
                    FUN_00a5ab64(puVar17,iVar6);
                    pplVar16 = local_60;
                    if (uVar37 < 2) goto LAB_00b43c74;
                  }
                }
LAB_00b43c74:
                if (((uint)*puVar17 >> 2 & 1) == 0) {
                  while ((*(ushort *)((long)puVar17 + 0x36) >> 3 & 1) != 0) {
                    puVar17 = (undefined8 *)puVar17[1];
                  }
                }
                puVar17 = (undefined8 *)puVar17[1];
              } while ((puVar17 != puVar14) &&
                      ((*(short *)puVar17[3] == 0 || (*(short *)puVar17[3] == 0x2d))));
              plVar7 = pplVar16[0xb];
            }
            FUN_00a27b50(pplVar16,plVar7,0);
          }
        }
      }
      pplVar42 = (long **)pplVar42[1];
    } while (pplVar39 != pplVar42);
    iVar6 = (int)((long)local_f0 - (long)local_f8 >> 3);
    if (iVar6 != 0) {
      lVar9 = 0;
      do {
        puVar14 = (undefined8 *)((long)local_f8 + lVar9);
        lVar9 = lVar9 + 8;
        FUN_00a25264(*puVar14);
      } while (lVar9 != ((ulong)(iVar6 - 1) + 1) * 8);
    }
    pplVar42 = *(long ***)(param_2 + 0x148);
    if (pplVar39 != pplVar42) {
      bVar41 = 0;
      do {
        plVar7 = pplVar42[8];
        plVar40 = pplVar42[9];
        local_60 = local_40;
        local_58 = local_40;
        local_50 = (long **)&DAT_00000008;
        local_48 = (long **)((ulong)local_48 & 0xffffffff00000000);
        if (plVar40 != plVar7) {
          do {
            plVar11 = (long *)*plVar7;
            if (local_60 == local_58) {
              uVar37 = local_50._4_4_;
              pplVar16 = local_60 + local_50._4_4_;
              if (local_60 == pplVar16) {
LAB_00b44578:
                if ((uint)local_50 <= local_50._4_4_) goto LAB_00b43edc;
                local_50 = (long **)CONCAT44(local_50._4_4_ + 1,(uint)local_50);
                *pplVar16 = plVar11;
                pplVar31 = local_60 + uVar37;
                goto LAB_00b43eec;
              }
              pplVar31 = (long **)0x0;
              plVar15 = *local_60;
              pplVar21 = local_60;
              while (plVar11 != plVar15) {
                if (plVar15 == (long *)0xfffffffffffffffe) {
                  pplVar31 = pplVar21;
                }
                pplVar21 = pplVar21 + 1;
                if (pplVar16 == pplVar21) {
                  if (pplVar31 == (long **)0x0) goto LAB_00b44578;
                  *pplVar31 = plVar11;
                  local_48 = (long **)CONCAT44(local_48._4_4_,(int)local_48 + -1);
                  if (local_60 != local_58) goto LAB_00b43ef8;
                  goto LAB_00b43fa4;
                }
                plVar15 = *pplVar21;
              }
              pplVar31 = pplVar21;
            }
            else {
LAB_00b43edc:
              pplVar31 = (long **)FUN_00ffdf30(&local_60);
LAB_00b43eec:
              if (local_60 == local_58) {
LAB_00b43fa4:
                pplVar16 = local_58 + ((ulong)local_50 >> 0x20);
              }
              else {
LAB_00b43ef8:
                pplVar16 = local_58 + ((ulong)local_50 & 0xffffffff);
              }
            }
            if (pplVar16 != pplVar31) {
              plVar11 = *pplVar31;
              while (((long)plVar11 + 2U < 2 && (pplVar31 = pplVar31 + 1, pplVar31 != pplVar16))) {
                plVar11 = *pplVar31;
              }
            }
            if (plVar40 == plVar7 + 1) break;
            plVar7 = plVar7 + 1;
          } while( true );
        }
        pplVar16 = (long **)pplVar42[4];
LAB_00b43fec:
        pplVar31 = local_58;
        pplVar21 = local_60;
        if (pplVar42 + 3 != pplVar16) {
LAB_00b43ff4:
          if (((short)*pplVar16[3] == 0) || ((short)*pplVar16[3] == 0x2d)) {
            uVar37 = *(int *)(pplVar16 + 6) - 1;
            if (1 < uVar37) {
              do {
                plVar7 = (long *)pplVar16[5][(ulong)uVar37 * 4 + 2];
                if (pplVar21 == pplVar31) {
                  pplVar32 = pplVar21 + ((ulong)local_50 >> 0x20);
                  pplVar20 = pplVar21;
                  if (pplVar21 == pplVar32) {
                    pplVar32 = pplVar21;
                  }
                  else {
                    plVar40 = *pplVar21;
                    while (plVar7 != plVar40) {
                      pplVar20 = pplVar20 + 1;
                      if (pplVar32 == pplVar20) {
                        pplVar20 = pplVar32;
                        goto LAB_00b440c8;
                      }
                      plVar40 = *pplVar20;
                    }
                  }
LAB_00b440c8:
                  pplVar26 = pplVar20;
                  if (pplVar32 != pplVar20) {
                    pplVar36 = pplVar21;
                    pplVar26 = pplVar32;
                    if ((long)*pplVar20 + 2U < 2) {
LAB_00b441b8:
                      do {
                        pplVar20 = pplVar20 + 1;
                        if (pplVar20 == pplVar26) goto LAB_00b440e0;
                      } while ((long)*pplVar20 + 2U < 2);
                      pplVar26 = pplVar20;
                      if (pplVar21 == pplVar36) goto LAB_00b441e0;
                    }
                    else {
LAB_00b440e0:
                      pplVar26 = pplVar20;
                      if (pplVar21 == pplVar36) {
LAB_00b441e0:
                        pplVar32 = pplVar21 + ((ulong)local_50 >> 0x20);
                        goto LAB_00b44050;
                      }
                    }
                    goto LAB_00b440ec;
                  }
LAB_00b44050:
                  pplVar21 = local_60;
                  pplVar31 = local_58;
                  if (pplVar32 == pplVar26) goto LAB_00b440f8;
                }
                else {
                  pplVar20 = (long **)FUN_00ffdd34(&local_60,plVar7);
                  pplVar21 = local_60;
                  if (plVar7 != *pplVar20) {
                    if (local_60 == local_58) {
                      pplVar20 = local_60 + local_50._4_4_;
                      pplVar32 = pplVar20;
                      goto LAB_00b440c8;
                    }
                    pplVar26 = local_58 + ((ulong)local_50 & 0xffffffff);
                    pplVar32 = pplVar26;
                    goto LAB_00b44050;
                  }
                  if (local_60 == local_58) {
                    pplVar32 = local_60 + local_50._4_4_;
                    goto LAB_00b440c8;
                  }
                  pplVar26 = local_58 + ((ulong)local_50 & 0xffffffff);
                  pplVar32 = pplVar26;
                  if (pplVar26 == pplVar20) goto LAB_00b44050;
                  pplVar36 = local_58;
                  if ((long)plVar7 + 2U < 2) goto LAB_00b441b8;
LAB_00b440ec:
                  pplVar21 = local_60;
                  pplVar31 = local_58;
                  if (pplVar36 + (uint)local_50 == pplVar20) {
LAB_00b440f8:
                    bVar41 = 1;
                    FUN_00a5ab64(pplVar16,(ulong)uVar37);
                    FUN_00a5ab64(pplVar16,uVar37 - 1);
                    pplVar21 = local_60;
                    pplVar31 = local_58;
                  }
                }
                local_60 = pplVar21;
                local_58 = pplVar31;
                if (uVar37 - 2 < 2) goto LAB_00b44120;
                uVar37 = uVar37 - 2;
              } while( true );
            }
            goto LAB_00b44210;
          }
        }
LAB_00b44234:
        if (pplVar21 != pplVar31) {
          free(pplVar31);
        }
        pplVar42 = (long **)pplVar42[1];
        if (pplVar39 == pplVar42) goto LAB_00b44250;
      } while( true );
    }
  }
  bVar41 = 0;
LAB_00b44250:
  FUN_00a50e38(param_2,0);
  bVar4 = local_f8 != local_f0;
  if (local_f8 != (long *)0x0) {
    operator_delete(local_f8);
  }
  if (local_c0 != local_b8) {
    free(local_b8);
  }
  return bVar41 | bVar4;
LAB_00b44120:
  if (*(int *)(pplVar16 + 6) == 3) goto code_r0x00b4412c;
LAB_00b44210:
  if (((uint)*pplVar16 >> 2 & 1) == 0) {
    while ((*(ushort *)((long)pplVar16 + 0x36) >> 3 & 1) != 0) {
      pplVar16 = (long **)pplVar16[1];
    }
  }
  pplVar16 = (long **)pplVar16[1];
  if (pplVar42 + 3 == pplVar16) goto LAB_00b44234;
  goto LAB_00b43ff4;
code_r0x00b4412c:
  plVar7 = pplVar16[5];
  uVar37 = *(uint *)((long)plVar7 + 0x24);
  uVar2 = *(uint *)((long)plVar7 + 4);
  if (uVar37 == uVar2) {
    bVar41 = 1;
    goto LAB_00b43fec;
  }
  uVar27 = *(uint *)(plVar7 + 4);
  lVar9 = *(long *)(param_2 + 0x28);
  if ((((uVar27 >> 8 & 0xfff) == 0) &&
      (lVar10 = FUN_00a80724(lVar9,uVar37,
                             *(ulong *)(*(long *)(lVar9 + 0x18) + ((ulong)uVar2 & 0x7fffffff) * 0x10
                                       ) & 0xfffffffffffffff8,0), lVar10 != 0)) &&
     ((*(byte *)((long)plVar7 + 0x23) >> 4 & 1) == 0)) {
    FUN_00a80e4c(lVar9,uVar2,uVar37);
  }
  else {
    pcVar3 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
    if (pcVar3 == (code *)&LAB_005bb2fc) {
      FUN_00a24180(pplVar42);
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xb44180);
      (*pcVar3)();
    }
    lVar9 = (*pcVar3)();
    puVar22 = (ulong *)FUN_00a24180(pplVar42);
    plVar40 = pplVar42[7];
    puVar23 = (ulong *)FUN_00a510d4(plVar40,*(long *)(lVar9 + 8) + 0x3c0,pplVar16 + 9,0);
    FUN_00a240d8(pplVar42 + 2,puVar23);
    uVar12 = *puVar22;
    puVar23[1] = (ulong)puVar22;
    *puVar23 = *puVar23 & 7 | uVar12 & 0xfffffffffffffff8;
    *(ulong **)((uVar12 & 0xfffffffffffffff8) + 8) = puVar23;
    *puVar22 = (ulong)puVar23 | *puVar22 & 7;
    local_d8 = (long *)0x0;
    local_e0 = (long **)CONCAT44(uVar2,0x1000000);
    local_d0 = (long *)0x0;
    local_c8 = (long *)0x0;
    FUN_00a5f49c(puVar23,plVar40,&local_e0);
    bVar41 = *(byte *)((long)plVar7 + 0x23);
    uVar2 = bVar41 & 1;
    uVar28 = 4;
    if ((bVar41 & 1) != 0) {
      uVar28 = 6;
    }
    uVar38 = bVar41 >> 2 & 1;
    uVar1 = uVar2 << 1;
    if ((bVar41 & 2) != 0) {
      uVar1 = uVar28;
    }
    uVar28 = 8;
    if ((uVar38 & (uVar2 ^ 1)) == 0) {
      uVar28 = 0;
    }
    if ((*(int *)((long)plVar7 + 0x24) < 1) || (cVar5 = FUN_00a786d4(plVar7 + 4), cVar5 == '\0')) {
      cVar5 = '\0';
    }
    else {
      cVar5 = '\x01';
    }
    local_e0._0_4_ =
         (uint)(byte)((byte)(uVar1 >> 1) & 1 | (byte)((uVar1 >> 2) << 1) |
                      (byte)((uVar38 & bVar41 | uVar28 >> 3) << 2) | cVar5 << 3 |
                      ((bVar41 & 0x10) != 0) << 4 | ((bVar41 & 0x20) != 0) << 5 | bVar41 & 0x80) <<
         0x18;
    local_d8 = (long *)0x0;
    local_d0 = (long *)0x0;
    local_c8 = (long *)0x0;
    local_e0 = (long **)CONCAT44(uVar37,(uint)local_e0 | (uVar27 >> 8 & 0xfff) << 8);
    FUN_00a5f49c(puVar23,plVar40,&local_e0);
  }
  pplVar21 = pplVar16;
  if (((uint)*pplVar16 >> 2 & 1) == 0) {
    if ((*(ushort *)((long)pplVar16 + 0x36) >> 3 & 1) == 0) {
      bVar41 = 1;
      pplVar21 = (long **)pplVar16[1];
      FUN_00a5a078(pplVar16);
      pplVar16 = pplVar21;
      goto LAB_00b43fec;
    }
    do {
      pplVar21 = (long **)pplVar21[1];
    } while ((*(ushort *)((long)pplVar21 + 0x36) >> 3 & 1) != 0);
  }
  pplVar21 = (long **)pplVar21[1];
  bVar41 = 1;
  FUN_00a5a078(pplVar16);
  pplVar16 = pplVar21;
  goto LAB_00b43fec;
}

