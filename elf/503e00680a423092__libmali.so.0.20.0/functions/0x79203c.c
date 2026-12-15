// 功能：功能未能确认；可见对 std::__detail::_Prime_rehash_policy::_M_next_bkt、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_0079203c
// address: 0x79203c
// body: available
// range: 0x79203c-0x79304b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x793034 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0079203c(long param_1,long param_2)

{
  uint uVar1;
  ulong *puVar2;
  uint uVar3;
  ulong *puVar4;
  long *plVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  ulong extraout_x1;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  void *pvVar22;
  long *plVar23;
  ulong uVar24;
  long lVar25;
  undefined8 **ppuVar26;
  long lVar27;
  undefined8 local_1d8;
  undefined8 **local_1b0;
  long local_1a8;
  undefined8 ***local_1a0;
  ulong *local_198;
  uint local_190;
  uint local_18c;
  ulong local_188 [8];
  long local_148;
  long local_140;
  long local_138;
  undefined8 *local_130;
  ulong local_128;
  long *local_120;
  ulong local_118;
  undefined4 local_110 [2];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 **local_f8;
  undefined8 *local_f0;
  ulong local_e8;
  long *local_e0;
  long local_d8;
  undefined4 local_d0 [2];
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  ulong local_b0;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined4 local_98 [2];
  undefined8 local_90;
  undefined8 local_88;
  long local_80;
  undefined8 **local_78;
  ulong local_70;
  undefined8 *local_68;
  long local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  long local_50;
  undefined8 *local_48;
  long *local_40;
  ulong local_38;
  undefined8 *local_30;
  long local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  long local_18;
  long local_10;
  long local_8;
  
  puVar9 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar9 == (code *)&LAB_005ce910) {
    puVar18 = (undefined8 *)puVar9[1];
    if (puVar18 == (undefined8 *)puVar9[2]) goto LAB_007920c8;
    if ((undefined *)*puVar18 != &DAT_013f55c8) {
      do {
        puVar18 = puVar18 + 2;
        if ((undefined8 *)puVar9[2] == puVar18) goto LAB_007920c8;
      } while ((undefined *)*puVar18 != &DAT_013f55c8);
    }
    plVar10 = (long *)puVar18[1];
  }
  else {
    plVar10 = (long *)(**(code **)*puVar9)(puVar9,&DAT_013f55c8);
  }
  lVar11 = (**(code **)(*plVar10 + 0x60))(plVar10,&DAT_013f55c8);
  lVar11 = lVar11 + 0x28;
  puVar9 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar9 == (code *)&LAB_005ce910) {
    puVar18 = (undefined8 *)puVar9[1];
    if (puVar18 == (undefined8 *)puVar9[2]) {
LAB_007920c8:
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0x7920d4);
      (*pcVar6)();
    }
    if ((undefined *)*puVar18 != &DAT_013f5848) {
      do {
        puVar18 = puVar18 + 2;
        if ((undefined8 *)puVar9[2] == puVar18) goto LAB_007920c8;
      } while ((undefined *)*puVar18 != &DAT_013f5848);
    }
    plVar10 = (long *)puVar18[1];
  }
  else {
    plVar10 = (long *)(**(code **)*puVar9)(puVar9,&DAT_013f5848);
  }
  lVar12 = (**(code **)(*plVar10 + 0x60))(plVar10,&DAT_013f5848);
  local_e0 = (long *)0x0;
  local_d8 = 0;
  local_d0[0] = 0x3f800000;
  local_c8 = 0;
  local_e8 = std::__detail::_Prime_rehash_policy::_M_next_bkt((_Prime_rehash_policy *)local_d0,10);
  if (local_e8 == 1) {
    local_c0 = 0;
    puVar9 = &local_c0;
  }
  else {
    if (0x1fffffffffffffff < local_e8) goto LAB_00793034;
    uVar20 = local_e8 << 3;
    puVar9 = operator_new(uVar20);
    memset(puVar9,0,uVar20);
  }
  local_a8 = (undefined8 *)0x0;
  local_a0 = 0;
  local_98[0] = 0x3f800000;
  local_90 = 0;
  local_f0 = puVar9;
  local_b0 = std::__detail::_Prime_rehash_policy::_M_next_bkt((_Prime_rehash_policy *)local_98,10);
  if (local_b0 == 1) {
    local_88 = 0;
    puVar9 = &local_88;
  }
  else {
    if (0x1fffffffffffffff < local_b0) goto LAB_00793034;
    uVar20 = local_b0 << 3;
    puVar9 = operator_new(uVar20);
    memset(puVar9,0,uVar20);
  }
  lVar21 = *(long *)(param_2 + 0x50);
  lVar25 = param_2 + 0x48;
  local_198 = local_188;
  local_190 = 0;
  local_18c = 8;
  local_b8 = puVar9;
  local_80 = lVar11;
  if (lVar25 == lVar21) {
    lVar27 = 0;
  }
  else {
    do {
      if (lVar21 == 0) {
LAB_007923b4:
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0x7923bc);
        (*pcVar6)();
      }
      lVar27 = *(long *)(lVar21 + 0x18);
    } while ((lVar21 + 0x10 == lVar27) && (lVar21 = *(long *)(lVar21 + 8), lVar25 != lVar21));
  }
LAB_00792284:
  if (lVar25 != lVar21) {
    if (lVar27 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0x7923c4);
      (*pcVar6)();
    }
    ppuVar26 = (undefined8 **)(lVar27 + -0x18);
    if (*(char *)(lVar27 + -8) == 'O') {
      lVar13 = *(long *)(lVar27 + -0x30);
      if (((lVar13 == 0) || (*(char *)(lVar13 + 0x10) != '\0')) ||
         (cVar7 = FUN_00e78644(lVar13 + 0x70,8), cVar7 != '\0')) {
        local_1b0 = ppuVar26;
        local_78 = &local_f0;
        FUN_00791714(&local_f0,&local_1b0);
      }
      if ((((*(char *)(lVar27 + -8) == 'O') && (lVar13 = *(long *)(lVar27 + -0x30), lVar13 != 0)) &&
          ((*(char *)(lVar13 + 0x10) == '\0' && ((*(byte *)(lVar13 + 0x21) >> 5 & 1) != 0)))) &&
         ((*(int *)(lVar13 + 0x24) == 0x657 || (*(int *)(lVar13 + 0x24) == 0x658)))) {
        lVar13 = *(long *)(lVar27 + ((ulong)*(uint *)(lVar27 + -4) & 0xfffffff) * -0x18 + 0x18);
        if (*(uint *)(lVar13 + 0x20) < 0x41) {
          uVar20 = *(ulong *)(lVar13 + 0x18);
        }
        else {
          uVar20 = **(ulong **)(lVar13 + 0x18);
        }
        if ((uVar20 >> 0xc & 7) != 4) {
          local_78 = ppuVar26;
          if (local_18c <= local_190) {
            FUN_00ffe354(&local_198,local_188,0,8);
          }
          local_198[local_190] = (ulong)local_78;
          local_190 = local_190 + 1;
          lVar27 = *(long *)(lVar27 + 8);
          goto LAB_007922a4;
        }
      }
    }
    lVar27 = *(long *)(lVar27 + 8);
LAB_007922a4:
    if (lVar21 == 0) goto LAB_007922d0;
    do {
      lVar13 = lVar21 + -0x18;
      while( true ) {
        if ((lVar13 + 0x28 != lVar27) || (lVar21 = *(long *)(lVar21 + 8), lVar25 == lVar21))
        goto LAB_00792284;
        if (lVar21 == 0) goto LAB_007923b4;
        lVar27 = *(long *)(lVar21 + 0x18);
        if (lVar21 != 0) break;
LAB_007922d0:
        lVar13 = 0;
      }
    } while( true );
  }
  local_1d8 = 0;
  plVar10 = local_e0;
  if (local_190 != 0) {
    for (; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
      lVar25 = plVar10[1];
      uVar24 = 0;
      uVar17 = (ulong)*(uint *)(lVar25 + 0x14);
      uVar20 = uVar17 & 0xfffffff;
      if ((int)uVar20 != 0) {
        do {
          if ((*(byte *)(lVar25 + 0x17) >> 6 & 1) == 0) {
            lVar21 = lVar25 + uVar20 * -0x18;
          }
          else {
            lVar21 = *(long *)(lVar25 + -8);
          }
          if (0x17 < *(byte *)(*(long *)(lVar21 + uVar24 * 0x18) + 0x10)) {
            FUN_00791a98(&local_f0);
            uVar17 = (ulong)*(uint *)(lVar25 + 0x14);
          }
          uVar8 = (int)uVar24 + 1;
          uVar24 = (ulong)uVar8;
          uVar20 = uVar17 & 0xfffffff;
        } while (uVar8 < (uint)uVar20);
      }
    }
    local_140 = lVar12 + 0x28;
    local_120 = (long *)0x0;
    local_118 = 0;
    local_110[0] = 0x3f800000;
    local_108 = 0;
    local_148 = param_2;
    local_138 = lVar11;
    local_128 = std::__detail::_Prime_rehash_policy::_M_next_bkt
                          ((_Prime_rehash_policy *)local_110,10);
    if (local_128 == 1) {
      local_100 = 0;
      puVar9 = &local_100;
    }
    else {
      if (0x1fffffffffffffff < local_128) {
LAB_00793034:
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      uVar20 = local_128 << 3;
      puVar9 = operator_new(uVar20);
      memset(puVar9,0,uVar20);
    }
    local_130 = puVar9;
    local_f8 = &local_f0;
    if (local_d8 != 0) {
      lVar11 = local_148 + 0x48;
      lVar12 = *(long *)(local_148 + 0x50);
      if (lVar12 != lVar11) {
        do {
          if (lVar12 == 0) {
            lVar25 = 0;
          }
          else {
            lVar25 = lVar12 + -0x18;
          }
          lVar27 = FUN_00e7d0bc(lVar25);
          lVar21 = local_138;
          if ((lVar27 != 0) && (*(char *)(lVar27 + 0x10) != '\x19')) {
            local_68 = (undefined8 *)0x0;
            local_60 = 0;
            local_58 = 0x3f800000;
            local_50 = 0;
            local_70 = std::__detail::_Prime_rehash_policy::_M_next_bkt
                                 ((_Prime_rehash_policy *)&local_58,10);
            if (local_70 == 1) {
              local_48 = (undefined8 *)0x0;
              ppuVar26 = &local_48;
            }
            else {
              if (0x1fffffffffffffff < local_70) goto LAB_00793034;
              uVar20 = local_70 << 3;
              ppuVar26 = operator_new(uVar20);
              memset(ppuVar26,0,uVar20);
            }
            local_30 = (undefined8 *)0x0;
            local_28 = 0;
            local_20 = 0x3f800000;
            local_18 = 0;
            local_78 = ppuVar26;
            local_38 = std::__detail::_Prime_rehash_policy::_M_next_bkt
                                 ((_Prime_rehash_policy *)&local_20,10);
            if (local_38 == 1) {
              local_10 = 0;
              plVar10 = &local_10;
            }
            else {
              if (0x1fffffffffffffff < local_38) goto LAB_00793034;
              uVar20 = local_38 << 3;
              plVar10 = operator_new(uVar20);
              memset(plVar10,0,uVar20);
            }
            local_8 = lVar21;
            local_1a8 = lVar27;
            local_1a0 = &local_78;
            local_40 = plVar10;
            FUN_00791714(&local_78,&local_1a8,&local_1a0);
            for (plVar10 = local_68; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
              lVar21 = plVar10[1];
              uVar24 = 0;
              uVar17 = (ulong)*(uint *)(lVar21 + 0x14);
              uVar20 = uVar17 & 0xfffffff;
              if ((int)uVar20 != 0) {
                do {
                  if ((*(byte *)(lVar21 + 0x17) >> 6 & 1) == 0) {
                    lVar27 = lVar21 + uVar20 * -0x18;
                  }
                  else {
                    lVar27 = *(long *)(lVar21 + -8);
                  }
                  if (0x17 < *(byte *)(*(long *)(lVar27 + uVar24 * 0x18) + 0x10)) {
                    FUN_00791a98(&local_78);
                    uVar17 = (ulong)*(uint *)(lVar21 + 0x14);
                  }
                  uVar8 = (int)uVar24 + 1;
                  uVar24 = (ulong)uVar8;
                  uVar20 = uVar17 & 0xfffffff;
                } while (uVar8 < (uint)uVar20);
              }
            }
            plVar10 = operator_new(0x88);
            *plVar10 = 0;
            plVar10[1] = lVar25;
            plVar10[2] = (long)local_78;
            plVar10[3] = local_70;
            plVar10[4] = (long)local_68;
            plVar10[5] = local_60;
            plVar10[6] = CONCAT44(uStack_54,local_58);
            plVar10[7] = local_50;
            if (local_78 == &local_48) {
              local_78 = (undefined8 **)(plVar10 + 8);
              plVar10[2] = (long)local_78;
              plVar10[8] = (long)local_48;
            }
            if (local_68 != (undefined8 *)0x0) {
              uVar20 = 0;
              if (local_70 != 0) {
                uVar20 = (ulong)local_68[1] / local_70;
              }
              local_78[local_68[1] - uVar20 * local_70] = plVar10 + 4;
            }
            local_50 = 0;
            local_78 = &local_48;
            local_70 = 1;
            local_48 = (undefined8 *)0x0;
            local_68 = (undefined8 *)0x0;
            local_60 = 0;
            plVar10[9] = (long)local_40;
            plVar10[10] = local_38;
            plVar10[0xb] = (long)local_30;
            plVar10[0xc] = local_28;
            plVar10[0xd] = CONCAT44(uStack_1c,local_20);
            plVar10[0xe] = local_18;
            if (local_40 == &local_10) {
              local_40 = plVar10 + 0xf;
              plVar10[9] = (long)local_40;
              plVar10[0xf] = local_10;
            }
            if (local_30 != (undefined8 *)0x0) {
              uVar20 = 0;
              if (local_38 != 0) {
                uVar20 = (ulong)local_30[1] / local_38;
              }
              local_40[local_30[1] - uVar20 * local_38] = (long)(plVar10 + 0xb);
            }
            local_40 = &local_10;
            local_18 = 0;
            local_10 = 0;
            local_38 = 1;
            local_30 = (undefined8 *)0x0;
            local_28 = 0;
            plVar10[0x10] = local_8;
            uVar17 = plVar10[1];
            uVar20 = 0;
            if (local_128 != 0) {
              uVar20 = uVar17 / local_128;
            }
            lVar25 = uVar17 - uVar20 * local_128;
            if ((long *)local_130[lVar25] != (long *)0x0) {
              plVar23 = *(long **)local_130[lVar25];
              uVar20 = plVar23[1];
LAB_007928a8:
              if (uVar17 == uVar20) {
                puVar9 = (void *)plVar10[0xb];
                while (puVar9 != (void *)0x0) {
                  pvVar22 = (void *)*puVar9;
                  operator_delete(puVar9);
                  puVar9 = pvVar22;
                }
                memset((void *)plVar10[9],0,plVar10[10] << 3);
                plVar10[0xc] = 0;
                plVar10[0xb] = 0;
                plVar23 = (long *)plVar10[9];
                if ((plVar23 != (long *)0x0) && (plVar23 != plVar10 + 0xf)) {
                  operator_delete(plVar23);
                }
                puVar9 = (void *)plVar10[4];
                while (puVar9 != (void *)0x0) {
                  pvVar22 = (void *)*puVar9;
                  operator_delete(puVar9);
                  puVar9 = pvVar22;
                }
                memset((void *)plVar10[2],0,plVar10[3] << 3);
                plVar10[5] = 0;
                plVar10[4] = 0;
                plVar23 = (long *)plVar10[2];
                if ((plVar23 != (long *)0x0) && (plVar23 != plVar10 + 8)) {
                  operator_delete(plVar23);
                }
                operator_delete(plVar10);
                puVar9 = local_30;
                goto joined_r0x00792924;
              }
              plVar23 = (long *)*plVar23;
              if (plVar23 != (long *)0x0) goto code_r0x007928b8;
            }
LAB_007928cc:
            cVar7 = std::__detail::_Prime_rehash_policy::_M_need_rehash
                              ((_Prime_rehash_policy *)local_110,local_128,local_118,1);
            if (cVar7 == '\0') {
            }
            else {
              if (extraout_x1 == 1) {
                local_100 = 0;
                puVar9 = &local_100;
              }
              else {
                if (0x1fffffffffffffff < extraout_x1) goto LAB_00793034;
                puVar9 = operator_new(extraout_x1 << 3);
                memset(puVar9,0,extraout_x1 << 3);
              }
              plVar23 = local_120;
              local_120 = (long *)0x0;
              lVar25 = 0;
              while( true ) {
                plVar14 = plVar23;
                lVar21 = lVar25;
                if (plVar14 == (long *)0x0) break;
                plVar23 = (long *)*plVar14;
                uVar20 = 0;
                if (extraout_x1 != 0) {
                  uVar20 = (ulong)plVar14[1] / extraout_x1;
                }
                lVar25 = plVar14[1] - uVar20 * extraout_x1;
                if ((long *)puVar9[lVar25] == (long *)0x0) {
                  *plVar14 = (long)local_120;
                  puVar9[lVar25] = &local_120;
                  local_120 = plVar14;
                  if (*plVar14 != 0) {
                    puVar9[lVar21] = plVar14;
                  }
                }
                else {
                  *plVar14 = *(long *)puVar9[lVar25];
                  *(long **)puVar9[lVar25] = plVar14;
                  lVar25 = lVar21;
                }
              }
              if (local_130 != &local_100) {
                operator_delete(local_130);
              }
              uVar20 = 0;
              if (extraout_x1 != 0) {
                uVar20 = uVar17 / extraout_x1;
              }
              lVar25 = uVar17 - uVar20 * extraout_x1;
              local_130 = puVar9;
              local_128 = extraout_x1;
            }
            if ((long *)local_130[lVar25] == (long *)0x0) {
              *plVar10 = (long)local_120;
              if (*plVar10 != 0) {
                uVar17 = *(ulong *)(*plVar10 + 8);
                uVar20 = 0;
                if (local_128 != 0) {
                  uVar20 = uVar17 / local_128;
                }
                local_130[uVar17 - uVar20 * local_128] = plVar10;
              }
              local_130[lVar25] = &local_120;
              local_120 = plVar10;
            }
            else {
              *plVar10 = *(long *)local_130[lVar25];
              *(long **)local_130[lVar25] = plVar10;
            }
            local_118 = local_118 + 1;
            puVar9 = local_30;
joined_r0x00792924:
            while (puVar9 != (void *)0x0) {
              pvVar22 = (void *)*puVar9;
              operator_delete(puVar9);
              puVar9 = pvVar22;
            }
            memset(local_40,0,local_38 << 3);
            local_28 = 0;
            local_30 = (undefined8 *)0x0;
            puVar9 = local_68;
            if ((local_40 != (long *)0x0) && (local_40 != &local_10)) {
              operator_delete(local_40);
              puVar9 = local_68;
            }
            while (puVar9 != (void *)0x0) {
              pvVar22 = (void *)*puVar9;
              operator_delete(puVar9);
              puVar9 = pvVar22;
            }
            memset(local_78,0,local_70 << 3);
            local_60 = 0;
            local_68 = (undefined8 *)0x0;
            if ((local_78 != (undefined8 **)0x0) && (local_78 != &local_48)) {
              operator_delete(local_78);
            }
          }
          lVar12 = *(long *)(lVar12 + 8);
        } while (lVar11 != lVar12);
      }
    }
    local_1d8 = 0;
    puVar2 = local_198 + local_190;
    for (puVar4 = local_198; puVar4 != puVar2; puVar4 = puVar4 + 1) {
      uVar17 = *puVar4;
      uVar20 = 0;
      if (local_b0 != 0) {
        uVar20 = uVar17 / local_b0;
      }
      lVar11 = uVar17 - uVar20 * local_b0;
      plVar10 = local_120;
      if (((long *)local_b8[lVar11] == (long *)0x0) ||
         (plVar23 = *(long **)local_b8[lVar11], plVar23 == (long *)0x0)) {
joined_r0x00792b40:
        for (; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
          uVar24 = plVar10[10];
          uVar20 = 0;
          if (uVar24 != 0) {
            uVar20 = uVar17 / uVar24;
          }
          lVar11 = uVar17 - uVar20 * uVar24;
          plVar23 = *(long **)(plVar10[9] + lVar11 * 8);
          if ((plVar23 != (long *)0x0) && (plVar23 = (long *)*plVar23, plVar23 != (long *)0x0)) {
            uVar20 = plVar23[1];
            lVar12 = 0;
            do {
              if (uVar17 == uVar20) {
                lVar12 = lVar12 + 1;
              }
              else if (lVar12 != 0) goto LAB_00792c28;
              plVar23 = (long *)*plVar23;
              if (plVar23 == (long *)0x0) break;
              uVar20 = plVar23[1];
              uVar16 = 0;
              if (uVar24 != 0) {
                uVar16 = uVar20 / uVar24;
              }
            } while (lVar11 == uVar20 - uVar16 * uVar24);
            if (lVar12 != 0) {
LAB_00792c28:
              puVar9 = local_f8[2];
              if (puVar9 != (undefined8 *)0x0) {
                do {
                  uVar20 = plVar10[1];
                  uVar24 = *(ulong *)(puVar9[1] + 0x28);
                  cVar7 = FUN_00eb7650(local_140,uVar24,uVar20);
                  if (cVar7 == '\0') {
                    uVar8 = *(uint *)(local_140 + 0x40);
                    lVar11 = *(long *)(local_140 + 0x30);
                    if (uVar8 != 0) {
                      uVar3 = uVar8 - 1;
                      uVar16 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar3
                                      );
                      lVar12 = uVar16 * 0x10;
                      if (uVar20 == *(ulong *)(lVar11 + lVar12)) {
LAB_00792c9c:
                        lVar25 = lVar11 + (ulong)uVar8 * 0x10;
                        if (lVar25 == lVar11 + lVar12) {
                          plVar23 = (long *)0x0;
                        }
                        else {
                          plVar23 = *(long **)(lVar11 + lVar12 + 8);
                        }
                      }
                      else {
                        if (*(ulong *)(lVar11 + lVar12) != 0xfffffffffffffff8) {
                          iVar19 = 1;
                          do {
                            uVar1 = (int)uVar16 + iVar19;
                            iVar19 = iVar19 + 1;
                            uVar16 = (ulong)(uVar1 & uVar3);
                            lVar12 = uVar16 * 0x10;
                            if (uVar20 == *(ulong *)(lVar11 + lVar12)) goto LAB_00792c9c;
                          } while (*(ulong *)(lVar11 + lVar12) != 0xfffffffffffffff8);
                        }
                        plVar23 = (long *)0x0;
                        lVar25 = lVar11 + (ulong)uVar8 * 0x10;
                      }
                      uVar16 = (ulong)(uVar3 & ((uint)(uVar24 >> 4) & 0xfffffff ^ (uint)uVar24 >> 9)
                                      );
                      lVar12 = uVar16 * 0x10;
                      if (uVar24 == *(ulong *)(lVar11 + lVar12)) {
LAB_00792cd0:
                        if (((lVar25 != lVar11 + lVar12) &&
                            (plVar14 = *(long **)(lVar11 + lVar12 + 8), plVar14 != (long *)0x0)) &&
                           (plVar23 != (long *)0x0)) {
                          if (plVar23 != plVar14) {
                            uVar8 = *(uint *)(plVar14 + 2);
                            do {
                              uVar3 = *(uint *)(plVar23 + 2);
                              if (uVar3 < uVar8) {
                                plVar5 = plVar23;
                                plVar23 = plVar14;
                              }
                              else {
                                uVar3 = uVar8;
                                plVar5 = plVar14;
                              }
                              plVar14 = plVar5;
                              plVar23 = (long *)plVar23[1];
                            } while ((plVar23 != plVar14) && (uVar8 = uVar3, plVar23 != (long *)0x0)
                                    );
                            if (plVar23 == (long *)0x0) goto LAB_00792c3c;
                          }
                          if ((*plVar23 != 0) &&
                             (cVar7 = FUN_00d613ec(uVar20,uVar24,0,0), cVar7 != '\0'))
                          goto LAB_00792a34;
                        }
                      }
                      else if (*(ulong *)(lVar11 + lVar12) != 0xfffffffffffffff8) {
                        iVar19 = 1;
                        do {
                          uVar8 = (int)uVar16 + iVar19;
                          iVar19 = iVar19 + 1;
                          uVar16 = (ulong)(uVar8 & uVar3);
                          lVar12 = uVar16 * 0x10;
                          if (uVar24 == *(ulong *)(lVar11 + lVar12)) goto LAB_00792cd0;
                        } while (*(ulong *)(lVar11 + lVar12) != 0xfffffffffffffff8);
                      }
                    }
                  }
LAB_00792c3c:
                  puVar9 = (undefined8 *)*puVar9;
                } while (puVar9 != (undefined8 *)0x0);
              }
            }
          }
        }
        lVar11 = *(long *)(uVar17 + ((ulong)*(uint *)(uVar17 + 0x14) & 0xfffffff) * -0x18 + 0x30);
        if (*(uint *)(lVar11 + 0x20) < 0x41) {
          uVar8 = (uint)*(undefined8 *)(lVar11 + 0x18);
        }
        else {
          uVar8 = (uint)**(undefined8 **)(lVar11 + 0x18);
        }
        local_1d8 = 1;
        if ((uVar8 >> 0x1c & 1) == 0) {
          if (*(uint *)(lVar11 + 0x20) < 0x41) {
            uVar20 = *(ulong *)(lVar11 + 0x18);
          }
          else {
            uVar20 = **(ulong **)(lVar11 + 0x18);
          }
          local_1d8 = 1;
          FUN_00ec4f80(*(undefined8 *)(*(long *)(uVar17 + 0x28) + 0x38));
          uVar15 = FUN_00f04f48();
          uVar15 = FUN_00e9566c(uVar15,uVar20 | 0x10000000,0);
          FUN_00f0b8e8(uVar17,lVar11,uVar15);
        }
      }
      else {
        uVar20 = plVar23[1];
        lVar12 = 0;
        do {
          if (uVar17 == uVar20) {
            lVar12 = lVar12 + 1;
          }
          else if (lVar12 != 0) goto LAB_00792a34;
          plVar23 = (long *)*plVar23;
          if (plVar23 == (long *)0x0) break;
          uVar20 = plVar23[1];
          uVar24 = 0;
          if (local_b0 != 0) {
            uVar24 = uVar20 / local_b0;
          }
        } while (lVar11 == uVar20 - uVar24 * local_b0);
        if (lVar12 == 0) goto joined_r0x00792b40;
      }
LAB_00792a34:
    }
    plVar10 = local_120;
    while (plVar10 != (long *)0x0) {
      plVar23 = (long *)*plVar10;
      puVar9 = (void *)plVar10[0xb];
      while (puVar9 != (void *)0x0) {
        pvVar22 = (void *)*puVar9;
        operator_delete(puVar9);
        puVar9 = pvVar22;
      }
      memset((void *)plVar10[9],0,plVar10[10] << 3);
      plVar10[0xc] = 0;
      plVar14 = (long *)plVar10[9];
      plVar10[0xb] = 0;
      if ((plVar14 != (long *)0x0) && (plVar14 != plVar10 + 0xf)) {
        operator_delete(plVar14);
      }
      puVar9 = (void *)plVar10[4];
      while (puVar9 != (void *)0x0) {
        pvVar22 = (void *)*puVar9;
        operator_delete(puVar9);
        puVar9 = pvVar22;
      }
      memset((void *)plVar10[2],0,plVar10[3] << 3);
      plVar10[5] = 0;
      plVar14 = (long *)plVar10[2];
      plVar10[4] = 0;
      if ((plVar14 != (long *)0x0) && (plVar14 != plVar10 + 8)) {
        operator_delete(plVar14);
      }
      operator_delete(plVar10);
      plVar10 = plVar23;
    }
    memset(local_130,0,local_128 << 3);
    local_118 = 0;
    local_120 = (long *)0x0;
    if ((local_130 != (undefined8 *)0x0) && (local_130 != &local_100)) {
      operator_delete(local_130);
    }
  }
  puVar9 = local_a8;
  if (local_198 != local_188) {
    free(local_198);
    puVar9 = local_a8;
  }
  while (puVar9 != (void *)0x0) {
    pvVar22 = (void *)*puVar9;
    operator_delete(puVar9);
    puVar9 = pvVar22;
  }
  memset(local_b8,0,local_b0 << 3);
  local_a0 = 0;
  local_a8 = (undefined8 *)0x0;
  plVar10 = local_e0;
  if ((local_b8 != (undefined8 *)0x0) && (local_b8 != &local_88)) {
    operator_delete(local_b8);
    plVar10 = local_e0;
  }
  while (plVar10 != (long *)0x0) {
    plVar23 = (long *)*plVar10;
    operator_delete(plVar10);
    plVar10 = plVar23;
  }
  memset(local_f0,0,local_e8 << 3);
  local_d8 = 0;
  local_e0 = (long *)0x0;
  if ((local_f0 != (undefined8 *)0x0) && (local_f0 != &local_c0)) {
    operator_delete(local_f0);
  }
  return local_1d8;
code_r0x007928b8:
  uVar20 = plVar23[1];
  uVar24 = 0;
  if (local_128 != 0) {
    uVar24 = uVar20 / local_128;
  }
  if (lVar25 != uVar20 - uVar24 * local_128) goto LAB_007928cc;
  goto LAB_007928a8;
}

